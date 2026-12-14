// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strlen、memcmp，根据条件分支处理，返回处理结果。
// 名称：FUN_0002bc66
// 地址：0x2bc66
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

bool FUN_0002bc66(void *param_1,size_t param_2,char *param_3)

{
  bool bVar1;
  size_t __n;
  int iVar2;

  __n = strlen(param_3);
  if (__n == param_2) {
    iVar2 = memcmp(param_1,param_3,__n);
    bVar1 = iVar2 == 0;
  }
  else {
    bVar1 = false;
  }
  return bVar1;
}
