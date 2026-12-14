// 功能：实现 FT_Bitmap_Copy：复制、移动或整理数据；调用 ft_mem_qalloc、ft_mem_qrealloc、memcpy，操作全局量 LAB_0001da94，根据条件分支处理，读写参数对象字段。
// 名称：FT_Bitmap_Copy
// 地址：0x1da54
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

int FT_Bitmap_Copy(undefined4 *param_1,int *param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  void *__dest;
  size_t __n;
  int local_1c [2];

  local_1c[0] = 0;
  if (param_2 == param_3) {
    return 0;
  }
  if (param_2[3] == 0) {
    iVar2 = param_2[1];
    iVar1 = param_2[2];
    iVar3 = param_2[3];
    *param_3 = *param_2;
    param_3[1] = iVar2;
    param_3[2] = iVar1;
    param_3[3] = iVar3;
    iVar2 = param_2[5];
    param_3[4] = param_2[4];
    param_3[5] = iVar2;
    return 0;
  }
  iVar2 = param_2[2];
  __dest = (void *)param_3[3];
  if (iVar2 < 0) {
    iVar2 = -iVar2;
  }
  __n = *param_2 * iVar2;
  if (__dest == (void *)0x0) {
    iVar2 = ft_mem_qalloc(*param_1,__n,local_1c);
    param_3[3] = iVar2;
  }
  else {
    iVar2 = param_3[2];
    if (iVar2 < 0) {
      iVar2 = -iVar2;
    }
    if (__n == *param_3 * iVar2) goto LAB_0001da94;
    iVar2 = ft_mem_qrealloc(*param_1,1,*param_3 * iVar2,__n,__dest,local_1c);
    param_3[3] = iVar2;
  }
  if (local_1c[0] != 0) {
    return local_1c[0];
  }
  __dest = (void *)param_3[3];
LAB_0001da94:
  iVar2 = param_2[1];
  iVar1 = param_2[2];
  iVar3 = param_2[3];
  *param_3 = *param_2;
  param_3[1] = iVar2;
  param_3[2] = iVar1;
  param_3[3] = iVar3;
  iVar2 = param_2[5];
  param_3[4] = param_2[4];
  param_3[5] = iVar2;
  param_3[3] = (int)__dest;
  memcpy(__dest,(void *)param_2[3],__n);
  return local_1c[0];
}
