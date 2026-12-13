// 功能：功能未能确认；可见对 ExclusiveAccess、hasExclusiveAccess 的调用。
// 名称：FUN_000335a4
// 地址：0x335a4
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_000335a4(char *param_1)

{
  char cVar1;
  bool bVar2;
  int iVar3;

  iVar3 = 0;
  do {
    if (9 < iVar3) {
      FUN_000e3774();
    }
    if (*param_1 == '\0') {
      do {
        ExclusiveAccess(param_1);
        cVar1 = *param_1;
        bVar2 = (bool)hasExclusiveAccess(param_1);
      } while (!bVar2);
      *param_1 = '\x01';
      DataMemoryBarrier(0x1b);
      if (cVar1 == '\0') {
        return;
      }
    }
    iVar3 = iVar3 + 1;
  } while( true );
}
