// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0007612c，使用字符串 "allocating new item list"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00076148
// 地址：0x76148
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 FUN_00076148(int *param_1,undefined4 param_2)

{
  int iVar1;

  if (*param_1 == 0) {
    iVar1 = (*xmlMalloc)(0x50);
    *param_1 = iVar1;
    if (iVar1 == 0) {
      FUN_0007612c(0,"allocating new item list",0);
      return 0xffffffff;
    }
    param_1[2] = 0x14;
  }
  else {
    iVar1 = param_1[2];
    if (iVar1 <= param_1[1]) {
      param_1[2] = iVar1 << 1;
      iVar1 = (*xmlRealloc)(*param_1,iVar1 << 3);
      *param_1 = iVar1;
      if (iVar1 == 0) {
        FUN_0007612c(0,"growing item list",0);
        param_1[2] = 0;
        return 0xffffffff;
      }
    }
  }
  iVar1 = param_1[1];
  param_1[1] = iVar1 + 1;
  *(undefined4 *)(*param_1 + iVar1 * 4) = param_2;
  return 0;
}
