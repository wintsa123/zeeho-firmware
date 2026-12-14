// 功能：nobh 模式的缓冲读结束回调：逻辑与 __end_buffer_read_notouch 相同，依据参数设置 BH_Uptodate 位(0 清除、非 0 置位)，然后 unlock_buffer 解锁并唤醒等待者，供非 buffer_head 路径使用。
// 名称：end_buffer_read_nobh
// 地址：0xc04af2e0
// 组件：Linux
// 反编译器：Ghidra 12.2

void end_buffer_read_nobh(uint *param_1,int param_2)

{
  char in_NG;
  char in_ZR;
  char in_CY;
  char in_OV;
  byte in_Q;

  if (param_2 == 0) {
    disableIRQinterrupts();
    *param_1 = *param_1 & 0xfffffffe;
    unlock_buffer(param_1,0,
                  (uint)(byte)(in_NG << 4 | in_ZR << 3 | in_CY << 2 | in_OV << 1 | in_Q) << 0x1b);
    return;
  }
  disableIRQinterrupts();
  *param_1 = *param_1 | 1;
  unlock_buffer(param_1,param_2,
                (uint)(byte)(in_NG << 4 | in_ZR << 3 | in_CY << 2 | in_OV << 1 | in_Q) << 0x1b);
  return;
}
