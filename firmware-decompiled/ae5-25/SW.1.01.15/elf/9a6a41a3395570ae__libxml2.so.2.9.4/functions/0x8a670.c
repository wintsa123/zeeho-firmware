// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 __xmlSimpleError，使用字符串 "allocating new item list"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0008a670
// 地址：0x8a670
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 FUN_0008a670(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar3 = *param_1;
  if (iVar3 == 0) {
    if (param_2 < 1) {
      param_2 = 1;
    }
    iVar3 = (*xmlMalloc)(param_2 << 2);
    *param_1 = iVar3;
    if (iVar3 == 0) {
      __xmlSimpleError(0x10,2,0,0,"allocating new item list");
      return 0xffffffff;
    }
    iVar2 = param_1[1];
    param_1[2] = param_2;
  }
  else {
    iVar2 = param_1[1];
    iVar1 = param_1[2];
    if (iVar1 <= iVar2) {
      param_1[2] = iVar1 << 1;
      iVar3 = (*xmlRealloc)(iVar3,iVar1 << 3);
      *param_1 = iVar3;
      if (iVar3 == 0) {
        __xmlSimpleError(0x10,2,0,0,"growing item list");
        param_1[2] = 0;
        return 0xffffffff;
      }
      iVar2 = param_1[1];
    }
  }
  param_1[1] = iVar2 + 1;
  *(undefined4 *)(iVar3 + iVar2 * 4) = param_3;
  return 0;
}
