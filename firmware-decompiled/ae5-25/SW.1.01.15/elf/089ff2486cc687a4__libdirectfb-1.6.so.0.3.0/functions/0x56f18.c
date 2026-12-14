// 功能：实现 dfb_state_set_matrix：设置、写入或发送数据；调用 memcmp，根据条件分支处理，读写参数对象字段。
// 名称：dfb_state_set_matrix
// 地址：0x56f18
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void dfb_state_set_matrix(int param_1,void *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;

  iVar1 = memcmp((void *)(param_1 + 0x120),param_2,0x24);
  if (iVar1 != 0) {
    (*direct_memcpy)((void *)(param_1 + 0x120),param_2,0x24,direct_memcpy,param_4);
    if (*(int *)((int)param_2 + 0x18) == 0) {
      uVar2 = 0;
      if (*(int *)((int)param_2 + 0x1c) == 0) {
        uVar2 = (uint)(*(int *)((int)param_2 + 0x20) == 0x10000);
      }
    }
    else {
      uVar2 = 0;
    }
    *(uint *)(param_1 + 0x144) = uVar2;
    *(uint *)(param_1 + 0x2c) = *(uint *)(param_1 + 0x2c) | 0x20000;
  }
  return;
}
