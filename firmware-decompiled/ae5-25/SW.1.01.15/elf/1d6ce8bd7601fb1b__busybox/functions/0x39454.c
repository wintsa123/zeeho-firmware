// 功能：功能未能确认；函数体调用了 FUN_0009c2be、FUN_000986b4。
// 名称：FUN_00039454
// 地址：0x39454
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_00039454(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  undefined1 auStack_78 [16];
  undefined4 local_68;

  iVar1 = FUN_0009c2be(param_1,auStack_78);
  if (iVar1 == -1) {
    piVar2 = (int *)FUN_000986b4();
    local_68 = 0xffffffff;
    if (*piVar2 != 2) {
                    /* WARNING: Subroutine does not return */
      FUN_00097726("can\'t stat \'%s\'",param_1);
    }
  }
  return local_68;
}
