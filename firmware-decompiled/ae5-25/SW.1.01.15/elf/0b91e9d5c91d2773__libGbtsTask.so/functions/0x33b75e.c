// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_0033b75e
// 地址：0x33b75e
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0033b75e(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  switch(param_1) {
  case 1:
    iVar1 = FUN_00327b48();
    if (0 < iVar1) {
                    /* WARNING: Subroutine does not return */
      FUN_0032800c(*_DAT_105e74a0,0xa727b792,0xb3d7b78e,_DAT_105e74a0,param_4);
    }
    break;
  case 2:
    iVar1 = FUN_00327b48();
    if (0 < iVar1) {
                    /* WARNING: Subroutine does not return */
      FUN_0032800c(*_DAT_105e74a0,0xa70bb7ae,0xb3d3b7aa);
    }
    break;
  case 3:
    iVar1 = FUN_00327b48();
    if (0 < iVar1) {
                    /* WARNING: Subroutine does not return */
      FUN_0032800c(*_DAT_105e74a0,0xa6efb7ca,0xb3d3b7c6);
    }
    break;
  default:
    iVar1 = FUN_00327b48();
    if (0 < iVar1) {
      FUN_00328010(*_DAT_105e74a0,0xb3d9b83c,param_1,0xb3d9b836);
    }
    break;
  case 6:
    iVar1 = FUN_00327b48();
    if (0 < iVar1) {
                    /* WARNING: Subroutine does not return */
      FUN_0032800c(*_DAT_105e74a0,0xa6d3b7e6,0xb3d7b7e2);
    }
    break;
  case 7:
    iVar1 = FUN_00327b48();
    if (0 < iVar1) {
                    /* WARNING: Subroutine does not return */
      FUN_0032800c(*_DAT_105e74a0,0xa6b7b802,0xb3d7b7fe);
    }
    break;
  case 8:
    iVar1 = FUN_00327b48();
    if (0 < iVar1) {
                    /* WARNING: Subroutine does not return */
      FUN_0032800c(*_DAT_105e74a0,0xa69bb81e,0xb3d7b81a);
    }
  }
  return;
}
