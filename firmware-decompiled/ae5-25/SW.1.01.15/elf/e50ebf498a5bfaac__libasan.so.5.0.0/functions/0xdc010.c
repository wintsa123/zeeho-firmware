// 功能：实现 __sanitizer_start_switch_fiber：初始化、分配或创建对象并建立所需关联；调用 FUN_000d6180、FUN_000e6f10、FUN_000ed68c、DataMemoryBarrier、FUN_0003c8e0，使用字符串 "__asan_start_switch_fiber called from unknown…"，并访问全局量 DAT_00189984，根据条件分支处理。
// 名称：__sanitizer_start_switch_fiber
// 地址：0xdc010
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void __sanitizer_start_switch_fiber(int *param_1,int param_2,int param_3)

{
  int iVar1;
  int *piVar2;

  iVar1 = FUN_000d6180();
  if ((iVar1 == 0) || (piVar2 = *(int **)(iVar1 + 0x80), piVar2 == (int *)0x0)) {
    if (DAT_00189984 == 0) {
      return;
    }
    FUN_000e6f10("__asan_start_switch_fiber called from unknown thread\n");
    return;
  }
  if ((char)piVar2[7] != '\0') {
    FUN_000e6f10("ERROR: starting fiber switch while in fiber switch\n");
                    /* WARNING: Subroutine does not return */
    FUN_000ed68c();
  }
  piVar2[5] = param_3 + param_2;
  piVar2[6] = param_2;
  DataMemoryBarrier(0x1b);
  *(undefined1 *)(piVar2 + 7) = 1;
  iVar1 = piVar2[0xb];
  if (param_1 != (int *)0x0) {
    *param_1 = iVar1;
    piVar2[0xb] = 0;
    FUN_0003c8e0();
    return;
  }
  piVar2[0xb] = 0;
  FUN_0003c8e0(0);
  if (iVar1 == 0) {
    return;
  }
  FUN_0003c544(iVar1,*(undefined4 *)(*piVar2 + 4));
  return;
}
