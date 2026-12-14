// 功能：内部函数：作为内部辅助例程执行数据处理；调用 obexUtilHeaderLength、__stack_chk_fail，操作全局量 LAB_0015c8ae，根据条件分支处理，包含循环遍历。
// 名称：FUN_0015c830
// 地址：0x15c830
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_0015c830(int param_1,int param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;

  *(char *)(param_1 + 0xbc) = (char)param_3;
  *(char *)(param_1 + 0xbe) = (char)param_3;
  iVar1 = __stack_chk_guard;
  *(undefined1 *)(param_1 + 0xbd) = 0;
  *(undefined2 *)(param_1 + 0x34) = 0;
  *(undefined2 *)(param_1 + 0x3e) = 0;
  if (param_3 == 0) {
    *(undefined2 *)(param_1 + 0x3a) = 0;
  }
  else {
    *(undefined2 *)(param_1 + 0x3a) = 3;
    if ((*(char *)(param_1 + 0xcf) == '\x03') && (*(int *)(param_1 + 0xd8) != 0)) {
      *(undefined2 *)(param_1 + 0x3a) = 5;
    }
  }
  uVar5 = (uint)*(byte *)(param_1 + 0xb0);
  uVar6 = param_3;
  if (param_3 < uVar5) {
    do {
      uVar2 = obexUtilHeaderLength(param_1,*(undefined1 *)(param_1 + uVar6 + 0xb1));
      if ((*(ushort *)(param_1 + 0x38) < uVar2) && (*(int *)(param_1 + 0xc0) != 0)) {
        param_3 = (uint)*(byte *)(param_1 + 0xbe);
        *(undefined2 *)(param_1 + 0x3a) = 0;
        uVar5 = (uint)*(byte *)(param_1 + 0xb0);
        goto LAB_0015c8ae;
      }
      uVar2 = uVar2 + *(ushort *)(param_1 + 0x3a);
      param_3 = (uint)*(byte *)(param_1 + 0xbe);
      if (*(ushort *)(param_1 + 0x38) < uVar2) {
        uVar5 = (uint)*(byte *)(param_1 + 0xb0);
        break;
      }
      uVar5 = (uint)*(byte *)(param_1 + 0xb0);
      uVar6 = uVar6 + 1 & 0xff;
      uVar4 = param_3 + 1;
      param_3 = uVar4 & 0xff;
      *(short *)(param_1 + 0x3a) = (short)uVar2;
      *(char *)(param_1 + 0xbe) = (char)uVar4;
    } while (uVar6 < uVar5);
  }
  if ((param_2 == 0) || (*(ushort *)(param_1 + 0x3a) == 0)) {
LAB_0015c8ae:
    if (param_3 == uVar5) {
      uVar3 = 0x20;
    }
    else {
      uVar3 = 0x4d;
    }
  }
  else if (uVar5 == param_3) {
    if (*(ushort *)(param_1 + 0x3a) + 0x53 < (uint)*(ushort *)(param_1 + 0x38)) {
      uVar3 = 0x10;
    }
    else {
      uVar3 = 0x20;
    }
  }
  else {
    uVar3 = 0x30;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return;
}
