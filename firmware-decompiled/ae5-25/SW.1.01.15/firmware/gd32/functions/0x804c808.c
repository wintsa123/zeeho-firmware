// 功能：功能未能确认；检查 -1 < (int)((uint)*(ushort *)(param_2 + 3) << 0x1e)；调用 0x804c7bc、0x804b12c、0x804c9cc；调用方含 0x804c364。
// 名称：FUN_0804c808
// 地址：0x804c808
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_0804c808(int param_1,int *param_2)

{
  ushort uVar1;
  int iVar2;
  int local_18;
  int *local_14;

  if (-1 < (int)((uint)*(ushort *)(param_2 + 3) << 0x1e)) {
    local_18 = param_1;
    local_14 = param_2;
    uVar1 = FUN_0804c7bc(param_1,param_2,&local_18,&local_14);
    iVar2 = FUN_0804b12c(param_1,local_18);
    if (iVar2 != 0) {
      *(undefined1 **)(param_1 + 0x28) = &LAB_0804c614_1;
      *param_2 = iVar2;
      *(ushort *)(param_2 + 3) = *(ushort *)(param_2 + 3) | 0x80;
      param_2[5] = local_18;
      param_2[4] = iVar2;
      if ((local_14 != (int *)0x0) &&
         (iVar2 = FUN_0804c9cc(param_1,(int)*(short *)((int)param_2 + 0xe)), iVar2 != 0)) {
        *(ushort *)(param_2 + 3) = *(ushort *)(param_2 + 3) & 0xfffc | 1;
      }
      *(ushort *)(param_2 + 3) = uVar1 | *(ushort *)(param_2 + 3);
      return;
    }
    if ((int)(short)*(ushort *)(param_2 + 3) << 0x16 < 0) {
      return;
    }
    *(ushort *)(param_2 + 3) = *(ushort *)(param_2 + 3) & 0xfffc | 2;
  }
  *param_2 = (int)param_2 + 0x47;
  param_2[4] = (int)param_2 + 0x47;
  param_2[5] = 1;
  return;
}
