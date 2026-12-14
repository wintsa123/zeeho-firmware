// 功能：内部函数：作为内部辅助例程执行数据处理；调用 memcmp，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00061986
// 地址：0x61986
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

bool FUN_00061986(undefined4 *param_1,void *param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  size_t __n;

  iVar3 = param_1[1];
  __n = *(size_t *)(iVar3 + 0x30);
  if ((__n + 6 == param_3) &&
     (iVar2 = memcmp(param_2,(void *)(*(int *)*param_1 + 0x84c),6), iVar2 == 0)) {
    iVar3 = memcmp((void *)((int)param_2 + 6),(void *)(iVar3 + 0x10),__n);
    bVar1 = iVar3 == 0;
  }
  else {
    bVar1 = false;
  }
  return bVar1;
}
