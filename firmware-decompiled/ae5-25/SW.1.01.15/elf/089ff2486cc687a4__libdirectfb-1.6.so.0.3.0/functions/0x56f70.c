// 功能：实现 dfb_state_set_rop_pattern：设置、写入或发送数据；调用 memcmp、direct_messages_bug，使用字符串 "dfb_state_set_rop_pattern"，根据条件分支处理，读写参数对象字段。
// 名称：dfb_state_set_rop_pattern
// 地址：0x56f70
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void dfb_state_set_rop_pattern(int param_1,void *param_2,int param_3)

{
  int iVar1;

  if (param_3 == 0) {
    if ((*(int *)(param_1 + 0x2ac) != 0) ||
       (iVar1 = memcmp((void *)(param_1 + 0x22c),param_2,8), iVar1 != 0)) {
      (*direct_memcpy)((void *)(param_1 + 0x22c),param_2,8);
      *(undefined4 *)(param_1 + 0x2ac) = 0;
      *(uint *)(param_1 + 0x2c) = *(uint *)(param_1 + 0x2c) | 0x8000000;
      return;
    }
  }
  else if (param_3 == 1) {
    if ((*(int *)(param_1 + 0x2ac) != 1) ||
       (iVar1 = memcmp((void *)(param_1 + 0x22c),param_2,0x80), iVar1 != 0)) {
      (*direct_memcpy)((void *)(param_1 + 0x22c),param_2,0x80);
      *(undefined4 *)(param_1 + 0x2ac) = 1;
      *(uint *)(param_1 + 0x2c) = *(uint *)(param_1 + 0x2c) | 0x8000000;
      return;
    }
  }
  else if (-1 < *direct_config << 0x1c) {
    direct_messages_bug("dfb_state_set_rop_pattern","state.c",0x21d,"unknown pattern mode %d",
                        param_3);
    return;
  }
  return;
}
