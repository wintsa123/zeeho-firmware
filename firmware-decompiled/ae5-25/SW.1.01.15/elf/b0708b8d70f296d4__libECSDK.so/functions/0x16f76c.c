// 功能：实现 list_at：处理相关业务逻辑；调用 list_iterator_new、list_iterator_next、list_iterator_destroy，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：list_at
// 地址：0x16f76c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 list_at(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  void *__ptr;
  undefined4 uVar1;
  bool bVar2;

  bVar2 = (int)param_2 < 0;
  if (bVar2) {
    param_2 = ~param_2;
  }
  if (param_2 < *(uint *)(param_1 + 8)) {
    __ptr = (void *)list_iterator_new(param_1,bVar2,param_3,*(uint *)(param_1 + 8),param_4);
    uVar1 = list_iterator_next();
    for (; param_2 != 0; param_2 = param_2 - 1) {
      uVar1 = list_iterator_next(__ptr);
    }
    list_iterator_destroy(__ptr);
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
