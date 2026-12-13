// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_0032c8b2
// 地址：0x32c8b2
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0032c8b2(void)

{
  int iVar1;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14 [2];

  iVar1 = FUN_00327bcc(0x696ca23,0);
  if (iVar1 == 0) {
    iVar1 = FUN_00327674(0x852eca4f,2);
    if (iVar1 == -1) {
      iVar1 = FUN_00327b48();
      if (0 < iVar1) {
                    /* WARNING: Subroutine does not return */
        FUN_0032800c(*_DAT_edb787bc,0xb542c917,0x67aec913);
      }
    }
    else {
      local_14[0] = 0xfffa1234;
      local_18 = 0;
      local_1c = 0xfafd4567;
      FUN_00327b9c(iVar1,local_14,4);
      FUN_00327b98(iVar1,&local_18,4);
      FUN_00327b98(iVar1,&local_1c);
      FUN_00327f38(iVar1);
    }
  }
  else {
    iVar1 = FUN_00327b44();
    if (0 < iVar1) {
      FUN_00328010(*_DAT_5e5d87cd,0x67c4c8e5,0x95f0c8dc);
    }
  }
  return;
}
