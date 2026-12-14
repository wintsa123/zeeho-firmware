// 功能：内部函数：作为内部辅助例程执行数据处理；调用 memcmp、FUN_0001e40e，操作全局量 LAB_0001e4d4，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001e480
// 地址：0x1e480
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

bool FUN_0001e480(int param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  void *__s1;

  iVar2 = *(int *)(param_1 + 0xfc);
  if (iVar2 == param_2) {
LAB_0001e4d4:
    bVar1 = true;
  }
  else {
    if ((iVar2 == 0) ||
       ((*(size_t *)(param_2 + 0x4c) == *(size_t *)(iVar2 + 0x4c) &&
        (iVar2 = memcmp((void *)(param_2 + 0x2c),(void *)(iVar2 + 0x2c),*(size_t *)(param_2 + 0x4c))
        , iVar2 == 0)))) {
      __s1 = (void *)(param_2 + 0x20);
      iVar2 = FUN_0001e40e(__s1);
      if (iVar2 == 0) {
        iVar2 = memcmp(__s1,(void *)(param_1 + 0xdc),6);
        if (iVar2 != 0) {
          iVar2 = memcmp(__s1,(void *)(param_1 + 0xe2),6);
          return iVar2 == 0;
        }
        goto LAB_0001e4d4;
      }
    }
    bVar1 = false;
  }
  return bVar1;
}
