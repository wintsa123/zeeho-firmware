// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008b934、FUN_000976f2、FUN_0008b2f8，操作全局量 LAB_000906de，根据条件分支处理，包含循环遍历。
// 名称：FUN_000906a8
// 地址：0x906a8
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_000906a8(int param_1)

{
  int iVar1;
  int iVar2;
  byte bVar3;
  int iVar4;

  iVar1 = FUN_0008b934();
  iVar4 = iVar1;
  do {
    if (iVar4 == 0) {
LAB_000906de:
      if (iVar4 != iVar1) {
        *(undefined1 *)(param_1 + iVar4) = 0;
      }
      return param_1 + iVar4;
    }
    bVar3 = *(char *)(param_1 + iVar4 + -1) - 9;
    if ((bVar3 != 0x17) && (4 < bVar3)) {
      iVar2 = FUN_000976f2(param_1);
      if (param_1 != iVar2) {
        iVar4 = iVar4 - (iVar2 - param_1);
        FUN_0008b2f8(param_1,iVar2,iVar4);
      }
      goto LAB_000906de;
    }
    iVar4 = iVar4 + -1;
  } while( true );
}
