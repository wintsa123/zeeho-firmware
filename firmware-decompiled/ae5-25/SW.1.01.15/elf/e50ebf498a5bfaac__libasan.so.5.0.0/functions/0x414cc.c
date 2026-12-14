// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000e2bc8，使用字符串 "diouxXn"，按多分支选择处理路径，返回处理结果。
// 名称：FUN_000414cc
// 地址：0x414cc
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

undefined4 FUN_000414cc(int param_1,byte *param_2,int param_3)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;

  iVar2 = FUN_000e2bc8("diouxXn",param_1);
  if (iVar2 == 0) {
    iVar2 = FUN_000e2bc8("aAeEfFgG",param_1);
    if (iVar2 == 0) {
      if (param_1 != 0x70) {
        return 0;
      }
      if (*param_2 != 0) {
        return 0;
      }
    }
    else {
      bVar1 = *param_2;
      if (bVar1 == 0x4c) {
switchD_000414f0_caseD_4c:
        return 8;
      }
      if (0x4c < bVar1) {
        if (bVar1 == 0x6c) {
          return 8;
        }
        if (bVar1 == 0x71) {
          return 8;
        }
        return 0;
      }
      if (bVar1 != 0) {
        return 0;
      }
      if (param_3 != 0) {
        return 8;
      }
    }
  }
  else {
    bVar1 = *param_2;
    if (bVar1 != 0) {
      if (0x2e < (byte)(bVar1 + 0xb4)) {
switchD_000414f0_caseD_4d:
        return 0;
      }
      switch(bVar1) {
      case 0x4c:
      case 0x6a:
      case 0x71:
        goto switchD_000414f0_caseD_4c;
      default:
        goto switchD_000414f0_caseD_4d;
      case 0x68:
        if (param_2[1] == 0x68) {
          uVar3 = 1;
        }
        else {
          uVar3 = 2;
        }
        return uVar3;
      case 0x6c:
        if (param_2[1] == 0x6c) {
          return 8;
        }
        break;
      case 0x74:
      case 0x7a:
        break;
      }
    }
  }
  return 4;
}
