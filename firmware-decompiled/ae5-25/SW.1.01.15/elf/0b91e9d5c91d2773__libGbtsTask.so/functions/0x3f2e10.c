// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_003f2e10
// 地址：0x3f2e10
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003f2e10(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;

  if ((*(undefined2 **)(param_2 + 8) != (undefined2 *)0x0) && ((*(byte *)(param_2 + 0x24) & 1) != 0)
     ) {
    iVar1 = (*_DAT_41f80001)(**(undefined2 **)(param_2 + 8),*(undefined2 *)(param_2 + 0x14));
    if (iVar1 == 0) {
      puVar2 = (undefined4 *)&DAT_003f3058;
    }
    else if (iVar1 == 1) {
      puVar2 = &DAT_003f3060;
    }
    else {
      puVar2 = (undefined4 *)&DAT_003f302c;
    }
    thunk_EXT_FUN_b4031008
              (0x12740000,0x78,": map:%x next:%x",puVar2,**(undefined2 **)(param_2 + 8),
               *(undefined2 *)(param_2 + 0x14));
    if ((int)((uint)_DAT_12740008 << 0x1e) < 0) {
      (*_DAT_089c0000)(3,0,0x12740000);
    }
    if ((iVar1 == 0) &&
       (iVar1 = (*_DAT_41f80001)(**(short **)(param_2 + 8) + 8,*(undefined2 *)(param_2 + 0x14)),
       iVar1 != 0)) {
      **(undefined2 **)(param_2 + 8) = *(undefined2 *)(param_2 + 0x14);
    }
  }
  thunk_EXT_FUN_b4031006(param_1,param_2);
  return;
}
