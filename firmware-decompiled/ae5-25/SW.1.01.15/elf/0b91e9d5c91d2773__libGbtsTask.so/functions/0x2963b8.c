// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_00296358、pthread_mutex_lock、write、pthread_mutex_unlock，按多分支选择处理路径，读写参数对象字段。
// 名称：FUN_002963b8
// 地址：0x2963b8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_002963b8(int *param_1,undefined4 param_2,void *param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined8 uVar4;
  undefined4 local_34 [2];
  uint local_2c;
  uint local_28;
  uint local_24;
  uint local_20;
  uint local_1c;

  local_24 = 0;
  switch(param_2) {
  case 1:
    uVar3 = *(byte *)((int)param_3 + 2) + 4;
    local_20 = 2;
    break;
  case 2:
    uVar3 = *(ushort *)((int)param_3 + 2) + 5;
    local_20 = param_4;
    break;
  case 3:
    uVar3 = *(byte *)((int)param_3 + 2) + 4;
    local_20 = param_4;
    break;
  case 4:
    uVar3 = *(byte *)((int)param_3 + 1) + 3;
    local_20 = 3;
    break;
  default:
    uVar3 = 0;
  }
  local_34[0] = param_2;
  uVar4 = FUN_00296358();
  uVar2 = (uint)((ulonglong)uVar4 >> 0x20);
  uVar1 = (uint)uVar4;
  local_1c = uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10) << 8;
  local_20 = local_20 << 0x18 | (local_20 >> 8 & 0xff) << 0x10 | (local_20 >> 0x10 & 0xff) << 8 |
             local_20 >> 0x18;
  local_24 = local_24 << 0x18 | (local_24 >> 8 & 0xff) << 0x10 | (local_24 >> 0x10 & 0xff) << 8 |
             local_24 >> 0x18;
  local_28 = uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 |
             uVar2 >> 0x18;
  local_2c = uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8 |
             uVar1 >> 0x18;
  pthread_mutex_lock((pthread_mutex_t *)(param_1 + 1));
  write(*param_1,&local_1c,4);
  write(*param_1,&local_1c,4);
  write(*param_1,&local_20,4);
  write(*param_1,&local_24,4);
  write(*param_1,&local_28,4);
  write(*param_1,&local_2c,4);
  write(*param_1,local_34,1);
  write(*param_1,param_3,uVar3 - 1);
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 1));
  return;
}
