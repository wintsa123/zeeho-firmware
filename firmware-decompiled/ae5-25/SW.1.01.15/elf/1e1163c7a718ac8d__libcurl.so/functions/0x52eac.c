// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 SSL_shutdown、FUN_0001cf0c、FUN_0003ff0c、FUN_00020dc4、__errno_location，使用字符串 "SSL shutdown timeout"，并访问全局量 LAB_00052edc，按多分支选择处理路径。
// 名称：FUN_00052eac
// 地址：0x52eac
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00052eac(int param_1,int param_2)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  ulong uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  undefined1 auStack_128 [256];

  iVar8 = *(int *)(*(int *)(param_1 + 8) + 0x14);
  if (*(char *)(param_2 + 0x492) == '\x02') {
    SSL_shutdown(*(SSL **)(iVar8 + 4));
  }
  if (*(int *)(iVar8 + 4) == 0) {
    return 0;
  }
  iVar7 = 10;
LAB_00052edc:
  uVar2 = FUN_0001cf0c(param_1,param_2);
  iVar3 = FUN_0003ff0c(uVar2,0xffffffff);
  if (iVar3 < 1) {
    if (iVar3 == 0) {
      FUN_00020dc4(param_2,"SSL shutdown timeout");
      uVar2 = 0;
    }
    else {
      piVar4 = __errno_location();
      uVar2 = 0xffffffff;
      FUN_00020dc4(param_2,"select/poll on SSL socket, errno: %d",*piVar4);
    }
    goto LAB_00052f06;
  }
  ERR_clear_error();
  iVar3 = SSL_read(*(SSL **)(iVar8 + 4),auStack_128,0x100);
  iVar3 = SSL_get_error(*(SSL **)(iVar8 + 4),iVar3);
  switch(iVar3) {
  case 0:
  case 6:
    goto switchD_00052f4a_caseD_0;
  default:
    uVar5 = ERR_get_error();
    if (uVar5 == 0) {
      uVar6 = FUN_00052168(iVar3);
    }
    else {
      uVar6 = FUN_00052e44(uVar5,auStack_128);
    }
    piVar4 = __errno_location();
    uVar2 = 0;
    FUN_00020dc4(param_2,"OpenSSL SSL_read on shutdown: %s, errno %d",uVar6,*piVar4);
    break;
  case 2:
    goto switchD_00052f4a_caseD_2;
  case 3:
    uVar2 = 0;
    FUN_00020e30(param_2,"SSL_ERROR_WANT_WRITE");
  }
LAB_00052f06:
  bVar1 = *(byte *)(param_2 + 0x676);
  goto joined_r0x00052f0c;
switchD_00052f4a_caseD_2:
  FUN_00020e30(param_2,"SSL_ERROR_WANT_READ");
  iVar7 = iVar7 + -1;
  if (iVar7 == 0) {
switchD_00052f4a_caseD_0:
    bVar1 = *(byte *)(param_2 + 0x676);
    uVar2 = 0;
joined_r0x00052f0c:
    if ((int)((uint)bVar1 << 0x1b) < 0) {
      iVar7 = SSL_get_shutdown(*(SSL **)(iVar8 + 4));
      if (iVar7 == 2) {
        FUN_00020e30(param_2,"SSL_get_shutdown() returned SSL_RECEIVED_SHUTDOWN");
      }
      else if (iVar7 == 3) {
        FUN_00020e30(param_2,"SSL_get_shutdown() returned SSL_SENT_SHUTDOWN|SSL_RECEIVED__SHUTDOWN")
        ;
      }
      else if (iVar7 == 1) {
        FUN_00020e30(param_2,"SSL_get_shutdown() returned SSL_SENT_SHUTDOWN");
      }
    }
    SSL_free(*(SSL **)(iVar8 + 4));
    *(undefined4 *)(iVar8 + 4) = 0;
    return uVar2;
  }
  goto LAB_00052edc;
}
