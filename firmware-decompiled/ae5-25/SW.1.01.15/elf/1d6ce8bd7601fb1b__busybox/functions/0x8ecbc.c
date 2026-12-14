// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008b934、FUN_0008b2c4、FUN_0009f768、FUN_00085074、FUN_000986b4，使用字符串 "XXXXXX"，根据条件分支处理，包含循环遍历。
// 名称：FUN_0008ecbc
// 地址：0x8ecbc
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_0008ecbc(int param_1,uint param_2,uint param_3,undefined4 param_4)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;

  uVar1 = FUN_0008b934();
  if ((5 < uVar1) && (param_2 <= uVar1 - 6)) {
    iVar6 = (uVar1 - param_2) + -6 + param_1;
    iVar3 = FUN_0008b2c4(iVar6,"XXXXXX",6,uVar1 - 6,param_4);
    if (iVar3 == 0) {
      iVar3 = 100;
      do {
        FUN_0009f768(iVar6);
        iVar4 = FUN_00085074(param_1,param_3 & 0xffdffffc | 0xc2,0x180);
        if (-1 < iVar4) {
          return iVar4;
        }
        iVar3 = iVar3 + -1;
      } while ((iVar3 != 0) && (piVar5 = (int *)FUN_000986b4(), *piVar5 == 0x11));
      FUN_0009d99a(iVar6,"XXXXXX",6);
      return -1;
    }
  }
  puVar2 = (undefined4 *)FUN_000986b4();
  *puVar2 = 0x16;
  return -1;
}
