// 功能：实现 CsrSchedRegisterTask：初始化、分配或创建对象并建立所需关联；调用 __stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrSchedRegisterTask
// 地址：0x29b32c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrSchedRegisterTask
               (ushort *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,int param_6,ushort param_7)

{
  ushort uVar1;
  int iVar2;

  iVar2 = __stack_chk_guard;
  uVar1 = *(ushort *)(param_6 + 0x2370);
  if ((uint)uVar1 == (uint)param_7) {
    param_6 = (uint)uVar1 * 0x240 + param_6;
    if (*(char *)(param_6 + 0x234) == '\0') {
      *(undefined4 *)(*(int *)(param_6 + 0x10) + (uint)*(ushort *)(param_6 + 0x236) * 0x1c) =
           param_2;
      *(undefined4 *)((uint)*(ushort *)(param_6 + 0x236) * 0x1c + *(int *)(param_6 + 0x10) + 4) =
           param_3;
      *(undefined4 *)((uint)*(ushort *)(param_6 + 0x236) * 0x1c + *(int *)(param_6 + 0x10) + 8) =
           param_4;
      *(undefined4 *)((uint)*(ushort *)(param_6 + 0x236) * 0x1c + *(int *)(param_6 + 0x10) + 0x18) =
           param_5;
      *(short *)(param_6 + 0x236) = *(short *)(param_6 + 0x236) + 1;
    }
    else {
      *param_1 = *(ushort *)(param_6 + 0x236) | uVar1 << 0xb;
      *(short *)(param_6 + 0x236) = *(short *)(param_6 + 0x236) + 1;
    }
  }
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
