// 功能：实现 dfb_window_post_event：设置、写入或发送数据；调用 gettimeofday、fusion_reactor_dispatch，操作全局量 DAT_000a0ebc，根据条件分支处理，读写参数对象字段。
// 名称：dfb_window_post_event
// 地址：0x5e28c
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void dfb_window_post_event(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  uint uVar2;

  if ((param_2[1] & *(uint *)(param_1 + 0xd4)) == 0) {
    return;
  }
  gettimeofday((timeval *)(param_2 + 0x12),(__timezone_ptr_t)0x0);
  uVar2 = param_2[1];
  uVar1 = *(undefined4 *)(param_1 + 0xac);
  *param_2 = 2;
  param_2[3] = uVar1;
  if (uVar2 == 0x80000) {
    *(uint *)(param_1 + 0xb0) = *(uint *)(param_1 + 0xb0) | 4;
  }
  else if (uVar2 < 0x80001) {
    if (uVar2 == 0x10) {
      *(uint *)(param_1 + 0xb0) = *(uint *)(param_1 + 0xb0) | 2;
    }
    else if (uVar2 == 0x20) {
      *(uint *)(param_1 + 0xb0) = *(uint *)(param_1 + 0xb0) & 0xfffffffd;
    }
  }
  else if (uVar2 == 0x100000) {
    *(uint *)(param_1 + 0xb0) = *(uint *)(param_1 + 0xb0) & 0xfffffffb;
  }
  fusion_reactor_dispatch(*(undefined4 *)(param_1 + 0x80),param_2,1,&DAT_000a0ebc);
  return;
}
