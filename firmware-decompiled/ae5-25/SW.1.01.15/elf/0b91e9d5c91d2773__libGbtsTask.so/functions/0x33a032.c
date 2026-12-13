// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_0033a032
// 地址：0x33a032
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_0033a032(char *param_1)

{
  char cVar1;
  short sVar2;
  int iVar3;
  bool bVar4;

  cVar1 = *param_1;
  if (cVar1 == '\x0e') {
    sVar2 = *(short *)(param_1 + 3);
    iVar3 = FUN_00327b44();
    if (1 < iVar3) {
                    /* WARNING: Subroutine does not return */
      FUN_0032800c(*_DAT_3e8c5f3c,0xc4e1a098,0xc459a094,_DAT_fb81a088,sVar2,0xbe45a088);
    }
    bVar4 = _DAT_fb61a0a8 == sVar2;
  }
  else {
    iVar3 = FUN_00327b48();
    if (0 < iVar3) {
                    /* WARNING: Subroutine does not return */
      FUN_0032800c(*_DAT_3ec05f3c,0xc4eda064,0xc48da060,cVar1,0xbe79a054);
    }
    bVar4 = false;
  }
  return bVar4;
}
