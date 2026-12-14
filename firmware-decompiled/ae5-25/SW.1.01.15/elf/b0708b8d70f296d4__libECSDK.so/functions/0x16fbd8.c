// 功能：实现 get_memory_info：查询、读取或获取所需数据；调用 pthread_mutex_lock、pthread_mutex_unlock，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：get_memory_info
// 地址：0x16fbd8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void get_memory_info(int param_1,int param_2,uint *param_3,uint *param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  bool bVar7;

  iVar6 = 0;
  if (*(int *)(param_1 + 8) != 0) {
    pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x2c));
    iVar6 = *(int *)(param_1 + 8);
  }
  uVar3 = 0;
  uVar5 = 0;
  for (iVar1 = *(int *)(param_2 + 0x20); iVar1 != 0; iVar1 = *(int *)(iVar1 + 0xc)) {
    bVar7 = 0xfffffffe < uVar3;
    uVar3 = uVar3 + 1;
    uVar5 = uVar5 + bVar7;
  }
  uVar2 = 0;
  uVar4 = 0;
  for (iVar1 = *(int *)(param_2 + 0x24); iVar1 != 0; iVar1 = *(int *)(iVar1 + 0xc)) {
    bVar7 = 0xfffffffe < uVar2;
    uVar2 = uVar2 + 1;
    uVar4 = uVar4 + bVar7;
  }
  if (iVar6 != 0) {
    pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x2c));
  }
  *param_3 = uVar3;
  param_3[1] = uVar5;
  *param_4 = uVar2;
  param_4[1] = uVar4;
  return;
}
