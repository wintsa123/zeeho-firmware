// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN_00078798、FUN_00078634、memset、getsockopt、perror，使用字符串 "getsockopt"，并访问全局量 LAB_0007f55e，按多分支选择处理路径。
// 名称：FUN_0007f408
// 地址：0x7f408
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

size_t FUN_0007f408(int param_1,undefined4 param_2,socklen_t param_3,undefined4 *param_4)

{
  size_t sVar1;
  int iVar2;
  sockaddr *psVar3;
  int iVar4;
  undefined4 uVar5;
  short *__src;
  size_t local_8c;
  socklen_t local_88 [2];
  socklen_t local_80;
  int iStack_7c;
  int local_78;

  __src = *(short **)(param_1 + 0x24);
  local_8c = 0;
  switch(param_2) {
  case 8:
    param_3 = *(size_t *)(param_1 + 0x14);
    break;
  case 9:
    *(socklen_t *)(param_1 + 0x14) = param_3;
    param_3 = 1;
    break;
  default:
    goto switchD_0007f41c_caseD_a;
  case 0xb:
  case 0xc:
    goto switchD_0007f41c_caseD_b;
  case 0x1f:
  case 0x2c:
    param_3 = 1;
    uVar5 = FUN_00078798(param_4);
    FUN_00078634(__src,uVar5);
    break;
  case 0x20:
    if (param_4 == (undefined4 *)0x0) {
      __src[0x38] = 0;
      __src[0x39] = 0;
      memset(__src,0,0x70);
      param_3 = 1;
    }
    else {
      param_3 = 1;
      __src[0x38] = 1;
      __src[0x39] = 0;
      uVar5 = FUN_00078798(param_4);
      FUN_00078634(__src,uVar5);
    }
    break;
  case 0x21:
    iVar4 = *(int *)(param_1 + 0x20);
    iVar2 = 0x14;
    goto LAB_0007f55e;
  case 0x22:
    local_80 = 8;
    iVar4 = getsockopt(*(int *)(param_1 + 0x20),1,0x14,param_4,&local_80);
    if (iVar4 < 0) {
      perror("getsockopt");
      return 0xffffffff;
    }
    goto LAB_0007f554;
  case 0x23:
    iVar4 = *(int *)(param_1 + 0x20);
    iVar2 = 0x15;
LAB_0007f55e:
    iVar4 = setsockopt(iVar4,1,iVar2,param_4,8);
    if (-1 < iVar4) {
switchD_0007f41c_caseD_b:
      return 1;
    }
LAB_0007f56a:
    param_3 = 0xffffffff;
    perror("setsockopt");
    break;
  case 0x24:
    local_80 = 8;
    iVar4 = getsockopt(*(int *)(param_1 + 0x20),1,0x15,param_4,&local_80);
    if (iVar4 < 0) {
      perror("getsockopt");
      return 0xffffffff;
    }
LAB_0007f554:
    param_3 = local_80;
    break;
  case 0x25:
  case 0x26:
    if (*(int *)(__src + 0x3a) == 0xb) {
LAB_0007f512:
      __src[0x3a] = 0;
      __src[0x3b] = 0;
      return 1;
    }
    goto switchD_0007f41c_caseD_a;
  case 0x27:
    local_88[1] = 0x70;
    psVar3 = memset(&local_80,0,0x70);
    iVar4 = getsockname(*(int *)(param_1 + 0x20),psVar3,local_88 + 1);
    if (-1 < iVar4) {
      local_8c = local_80 & 0xffff;
      if (local_8c == 2) {
        sVar1 = setsockopt(*(int *)(param_1 + 0x20),0,10,&local_8c,4);
        if ((int)sVar1 < 0) {
          perror("setsockopt");
          return sVar1;
        }
        return sVar1;
      }
      if (local_8c == 10) {
        local_8c = 2;
        sVar1 = setsockopt(*(int *)(param_1 + 0x20),0x29,0x17,&local_8c,4);
        if ((int)sVar1 < 0) {
          perror("setsockopt");
          return sVar1;
        }
        return sVar1;
      }
      goto LAB_0007f74e;
    }
    goto switchD_0007f41c_caseD_a;
  case 0x28:
    local_88[1] = 0x70;
    psVar3 = memset(&local_80,0,0x70);
    iVar4 = getsockname(*(int *)(param_1 + 0x20),psVar3,local_88 + 1);
    if (-1 < iVar4) {
      local_88[0] = 4;
      if ((local_80 & 0xffff) == 2) {
        iVar4 = getsockopt(*(int *)(param_1 + 0x20),0,0xe,&local_8c,local_88);
        if ((-1 < iVar4) && (-1 < (int)local_8c)) {
          *(size_t *)(__src + 0x3c) = local_8c - 0x1c;
          return local_8c - 0x1c;
        }
      }
      else if ((((local_80 & 0xffff) == 10) &&
               (iVar4 = getsockopt(*(int *)(param_1 + 0x20),0x29,0x18,&local_8c,local_88),
               -1 < iVar4)) && (-1 < (int)local_8c)) {
        *(size_t *)(__src + 0x3c) = local_8c - 0x30;
        return local_8c - 0x30;
      }
    }
    goto switchD_0007f41c_caseD_a;
  case 0x29:
    param_3 = *(socklen_t *)(__src + 0x3c);
    break;
  case 0x2a:
    *(socklen_t *)(__src + 0x3c) = param_3;
    break;
  case 0x2b:
    if (*(int *)(__src + 0x3a) == 0x5a) goto LAB_0007f512;
switchD_0007f41c_caseD_a:
    param_3 = 0;
    break;
  case 0x2d:
    param_3 = 1;
    uVar5 = param_4[1];
    *(undefined4 *)(__src + 0x3e) = *param_4;
    *(undefined4 *)(__src + 0x40) = uVar5;
    break;
  case 0x2e:
    sVar1 = FUN_000787a0(__src);
    if (param_3 == 0 || (int)sVar1 < (int)param_3) {
      param_3 = sVar1;
    }
    else {
    }
    memcpy(param_4,__src,param_3);
    break;
  case 0x2f:
    iVar4 = BIO_ADDR_family(__src);
    if (iVar4 == 10) {
      iVar4 = BIO_ADDR_rawaddress(__src,&local_80,0);
      if ((iVar4 == 0) || (iStack_7c != 0 || local_80 != 0)) {
        iVar4 = 0x30;
      }
      else if (local_78 == -0x10000) {
        iVar4 = 0x1c;
      }
      else {
        iVar4 = 0x30;
      }
    }
    else {
      iVar4 = 0x1c;
    }
    iVar2 = BIO_ADDR_family(__src);
    if ((iVar2 == 10) &&
       (((iVar2 = BIO_ADDR_rawaddress(__src,&local_80,0), iVar2 == 0 ||
         (iStack_7c != 0 || local_80 != 0)) || (local_78 != -0x10000)))) {
      param_3 = 0x500 - iVar4;
    }
    else {
      param_3 = 0x240 - iVar4;
    }
    break;
  case 0x30:
    local_8c = param_3;
    if (param_3 != 0) {
      local_8c = 1;
    }
    if (*__src == 2) {
      if (param_3 != 0) {
        param_3 = 3;
      }
      local_8c = param_3;
      sVar1 = setsockopt(*(int *)(param_1 + 0x20),0,10,&local_8c,4);
    }
    else {
      if (*__src != 10) goto LAB_0007f74e;
      sVar1 = setsockopt(*(int *)(param_1 + 0x20),0x29,0x3e,&local_8c,4);
    }
    if (-1 < (int)sVar1) {
      return sVar1;
    }
    goto LAB_0007f56a;
  case 0x31:
    iVar4 = BIO_ADDR_family(__src);
    if (iVar4 == 10) {
      iVar4 = BIO_ADDR_rawaddress(__src,&local_80,0);
      if ((iVar4 == 0) || (iStack_7c != 0 || local_80 != 0)) {
        param_3 = 0x30;
      }
      else if (local_78 == -0x10000) {
        param_3 = 0x1c;
      }
      else {
        param_3 = 0x30;
      }
    }
    else {
      param_3 = 0x1c;
    }
    break;
  case 0x32:
  case 0x47:
    *(socklen_t *)(__src + 0x46) = param_3;
    param_3 = 1;
    break;
  case 0x68:
    if (*(int *)(param_1 + 0x14) != 0) {
      if (*(int *)(param_1 + 0x10) != 0) {
        BIO_closesocket(*(undefined4 *)(param_1 + 0x20));
      }
      *(undefined4 *)(param_1 + 0x10) = 0;
      *(undefined4 *)(param_1 + 0x18) = 0;
    }
    uVar5 = *param_4;
    *(socklen_t *)(param_1 + 0x14) = param_3;
    param_3 = 1;
    *(undefined4 *)(param_1 + 0x10) = 1;
    *(undefined4 *)(param_1 + 0x20) = uVar5;
    break;
  case 0x69:
    if (*(int *)(param_1 + 0x10) != 0) {
      if (param_4 != (undefined4 *)0x0) {
        *param_4 = *(undefined4 *)(param_1 + 0x20);
      }
      return *(size_t *)(param_1 + 0x20);
    }
LAB_0007f74e:
    param_3 = 0xffffffff;
  }
  return param_3;
}
