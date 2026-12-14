// 功能：内部函数：作为内部辅助例程执行数据处理；调用 xmlFindCharEncodingHandler、__xmlSimpleError、xmlBufCreate、xmlCharEncCloseFunc、xmlCharEncOutput，使用字符串 "unknown encoding %s "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000bfb88
// 地址：0xbfb88
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 FUN_000bfb88(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;

  if (param_2 == 0) {
    return 0;
  }
  if (*(int *)(param_1 + 0xc) == 0) {
    uVar1 = 0;
    if (*(int *)(param_1 + 0x14) == 0) {
      iVar2 = xmlFindCharEncodingHandler(param_2);
      *(int *)(param_1 + 0xc) = iVar2;
      if (iVar2 == 0) {
        __xmlSimpleError(7,0x57b,0,"unknown encoding %s\n",param_2);
        uVar1 = 0xffffffff;
      }
      else {
        iVar2 = xmlBufCreate();
        *(int *)(param_1 + 0x14) = iVar2;
        if (iVar2 == 0) {
          xmlCharEncCloseFunc(*(undefined4 *)(param_1 + 0xc));
          __xmlSimpleError(7,2,0,0,"creating encoding buffer");
          uVar1 = 0xffffffff;
        }
        else {
          xmlCharEncOutput(param_1,1);
          uVar1 = 0;
        }
      }
    }
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
