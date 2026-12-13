// 功能：功能未能确认；可见计算字符串长度、复制指定字节数的内存的操作。
// 名称：blkid_dev_set_search
// 地址：0x16d40
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4 blkid_dev_set_search(int *param_1,char *param_2,char *param_3)

{
  size_t sVar1;
  void *__ptr;
  size_t sVar2;
  void *__ptr_00;
  undefined4 uVar3;

  if (param_1 == (int *)0x0) {
    return 0xffffffff;
  }
  if ((*param_1 == 0x1a5284c) && (param_3 != (char *)0x0 && param_2 != (char *)0x0)) {
    sVar1 = strlen(param_2);
    __ptr = malloc(sVar1 + 1);
    sVar2 = strlen(param_3);
    __ptr_00 = malloc(sVar2 + 1);
    if (__ptr == (void *)0x0 || __ptr_00 == (void *)0x0) {
      free(__ptr);
      free(__ptr_00);
      uVar3 = 0xffffffff;
    }
    else {
      memcpy(__ptr,param_2,sVar1 + 1);
      memcpy(__ptr_00,param_3,sVar2 + 1);
      free((void *)param_1[2]);
      free((void *)param_1[3]);
      param_1[2] = (int)__ptr;
      param_1[3] = (int)__ptr_00;
      uVar3 = 0;
    }
  }
  else {
    uVar3 = 0xffffffff;
  }
  return uVar3;
}
