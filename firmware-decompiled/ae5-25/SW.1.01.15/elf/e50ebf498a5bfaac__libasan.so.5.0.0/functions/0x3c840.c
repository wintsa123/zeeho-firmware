// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xfff、0x1000。
// 名称：FUN_0003c840
// 地址：0x3c840
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_0003c840(int param_1,code *param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;

  iVar5 = 0;
  do {
    iVar4 = 1 << ((*(int *)(param_1 + 0x2c) + -6) - iVar5 & 0xffU);
    if (iVar4 != 0) {
      pcVar3 = (char *)((((0x3ffU >> (10U - iVar5 & 0xff)) << (10U - iVar5 & 0xff)) <<
                        (*(int *)(param_1 + 0x2c) - 0xfU & 0xff)) + 0xfff + param_1);
      iVar2 = 0;
      do {
        pcVar3 = pcVar3 + 1;
        iVar1 = iVar2 << (iVar5 + 6U & 0xff);
        iVar2 = iVar2 + 1;
        if (*pcVar3 != '\0') {
          iVar1 = (1 << (*(uint *)(param_1 + 0x2c) - 5 & 0xff)) + 0x1000 +
                  (iVar5 << (*(uint *)(param_1 + 0x2c) & 0xff)) + iVar1 + param_1;
          (*param_2)(iVar1,iVar1 + (1 << (iVar5 + 6U & 0xff)),param_3);
        }
      } while (iVar4 != iVar2);
    }
    iVar5 = iVar5 + 1;
  } while (iVar5 != 0xb);
  return;
}
