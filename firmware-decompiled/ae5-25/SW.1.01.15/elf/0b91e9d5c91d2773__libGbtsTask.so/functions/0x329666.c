// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_00329666
// 地址：0x329666
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00329666(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  uint local_4c;
  uint local_48;
  uint local_44;
  uint local_40;
  undefined1 local_36;
  undefined1 local_35;

  iVar1 = FUN_00327b44();
  if (0 < iVar1) {
    uVar4 = *_DAT_90a95581;
    uVar2 = FUN_00327b30();
    FUN_00328010(uVar4,0x8e489691,uVar2,0x8e48968b);
  }
  uVar2 = FUN_00327b30();
  iVar1 = FUN_00327674(uVar2,0x902);
  if (iVar1 == -1) {
    iVar1 = FUN_00327b48();
    if (0 < iVar1) {
      uVar4 = *_DAT_41c95570;
      uVar2 = FUN_00327b2c();
                    /* WARNING: Subroutine does not return */
      FUN_0032800c(uVar4,0xb75696c7,uVar2,0xb78096c1);
    }
    iVar1 = -1;
  }
  else {
    iVar3 = FUN_00327c40(iVar1,&local_4c);
    if (iVar3 == 0) {
      FUN_00328444(&local_4c,0xd);
      FUN_00328060(&local_4c,0xd);
      local_44 = local_44 & 0xfffff60f | 0x8b0;
      local_40 = local_40 & 0xffffffe4;
      local_48 = local_48 & 0xfffffff2;
      local_4c = local_4c & 0xffffe2af;
      FUN_00327c64(iVar1,0);
      local_36 = 0;
      local_35 = 1;
      iVar3 = FUN_003281e0(iVar1,0,&local_4c);
      if (iVar3 == 0) {
        FUN_00327c68(iVar1,0);
      }
      else {
        iVar1 = FUN_00327b48();
        if (0 < iVar1) {
                    /* WARNING: Subroutine does not return */
          FUN_0032800c(*_DAT_41c95570,0xb5429767,0x8dce9763);
        }
        iVar1 = -1;
      }
    }
    else {
      iVar1 = FUN_00327b48();
      if (0 < iVar1) {
                    /* WARNING: Subroutine does not return */
        FUN_0032800c(*_DAT_41c95570,0xb6de96ef,0x8e2296eb);
      }
      iVar1 = -1;
    }
  }
  return iVar1;
}
