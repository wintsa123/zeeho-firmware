// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 curl_maprintf、strlen、FUN_00024d38、FUN_0005064c、FUN_00040090，使用字符串 "%s?%s"，并访问全局量 DAT_0007587c，根据条件分支处理。
// 名称：FUN_0002b168
// 地址：0x2b168
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

int FUN_0002b168(int param_1,undefined1 *param_2)

{
  undefined4 uVar1;
  char *pcVar2;
  size_t sVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  longlong lVar8;
  char *local_34;
  int iStack_30;
  undefined4 local_2c [2];

  iVar5 = *(int *)(param_1 + 0xaf0);
  uVar1 = *(undefined4 *)(param_1 + 0xaec);
  uVar7 = *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x108);
  local_34 = (char *)0x0;
  *param_2 = 1;
  if (iVar5 == 0) {
    pcVar2 = (char *)(*DAT_0007587c)();
  }
  else {
    pcVar2 = (char *)curl_maprintf("%s?%s",uVar1);
  }
  if (pcVar2 == (char *)0x0) {
    return 0x1b;
  }
  sVar3 = strlen(pcVar2);
  if (sVar3 < 3) {
    local_2c[0] = 0;
    local_34 = "";
    (*DAT_00075874)(pcVar2);
    pcVar2 = (char *)0x0;
  }
  else {
    iVar5 = FUN_00024d38(pcVar2 + 2,0,&local_34,local_2c,4);
    (*DAT_00075874)(pcVar2);
    if (iVar5 != 0) {
      return iVar5;
    }
    pcVar2 = local_34;
  }
  iVar5 = FUN_0005064c(local_2c[0]);
  do {
    if (*local_34 == '\0') {
LAB_0002b252:
      (*DAT_00075874)(pcVar2);
      iVar4 = FUN_00040090(param_1,uVar7,"\r\n",2,&iStack_30);
      if (iVar4 == 0) {
        iVar5 = FUN_000400e4(param_1,2,"\r\n");
        if (iVar5 == 0) {
          FUN_0004afa8(param_1,0,0xffffffff,0xffffffff,0,0xffffffff);
          return 0;
        }
        return iVar5;
      }
      goto LAB_0002b294;
    }
    iVar4 = FUN_00040090(param_1,uVar7,local_34,iVar5,&iStack_30);
    if ((iVar4 != 0) || (iVar4 = FUN_000400e4(param_1,2,local_34,iStack_30), iVar4 != 0))
    goto LAB_0002b28c;
    iVar5 = iVar5 - iStack_30;
    local_34 = local_34 + iStack_30;
    if (iVar5 < 1) goto LAB_0002b252;
    lVar8 = FUN_0001debc(param_1,0,0);
    if (lVar8 < 0) break;
    uVar6 = (uint)lVar8 | (uint)((ulonglong)lVar8 >> 0x20);
    if (uVar6 == 0) {
      lVar8 = 0x7fffffffffffffff;
    }
    iVar4 = FUN_0003ff0c(0xffffffff,0xffffffff,uVar7,uVar6,lVar8);
    if (iVar4 < 0) {
      iVar4 = 0x37;
      goto LAB_0002b28c;
    }
  } while (iVar4 != 0);
  iVar4 = 0x1c;
LAB_0002b28c:
  (*DAT_00075874)(pcVar2);
LAB_0002b294:
  FUN_00020dc4(param_1,"Failed sending Gopher request");
  return iVar4;
}
