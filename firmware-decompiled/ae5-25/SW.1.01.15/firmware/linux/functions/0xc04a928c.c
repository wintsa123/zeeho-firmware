// 功能：向 xattr 名称列表缓冲区追加一个名字：strlen+1 为长度；缓冲区指针非空时检查剩余大小并复制、推进指针；最后扣减剩余容量，空间不足返回 -ERANGE
// 名称：xattr_list_one
// 地址：0xc04a928c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 xattr_list_one(int *param_1,uint *param_2,char *param_3)

{
  size_t sVar1;
  uint __n;

  sVar1 = strlen(param_3);
  __n = sVar1 + 1;
  if ((void *)*param_1 != (void *)0x0) {
    if (*param_2 < __n) {
      return 0xffffffde;
    }
    mmiocpy((void *)*param_1,param_3,__n);
    *param_1 = *param_1 + __n;
  }
  *param_2 = *param_2 - __n;
  return 0;
}
