// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；根据条件分支处理，读写参数对象字段，使用常量 0xffffffff，返回处理结果。
// 名称：FUN_000bd600
// 地址：0xbd600
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 FUN_000bd600(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar1 = param_1[2];
  if ((iVar1 == 0) || (iVar2 = param_1[1], iVar2 < 1)) {
    *param_1 = 0;
    param_1[1] = 4;
    iVar1 = (*xmlMalloc)(0x20);
    iVar3 = *param_1;
    param_1[2] = iVar1;
  }
  else {
    iVar3 = *param_1;
    if (iVar2 <= iVar3) {
      iVar1 = (*xmlRealloc)(iVar1,iVar2 << 4);
      if (iVar1 == 0) {
        return 0xffffffff;
      }
      iVar3 = *param_1;
      param_1[2] = iVar1;
      param_1[1] = param_1[1] << 1;
    }
  }
  *(undefined4 *)(iVar1 + iVar3 * 8) = param_2;
  *param_1 = iVar3 + 1;
  *(undefined4 *)(iVar1 + iVar3 * 8 + 4) = param_3;
  return 0;
}
