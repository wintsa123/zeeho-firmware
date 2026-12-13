// 功能：功能未能确认；检查条件 param_2 < 0x10。
// 名称：sm_reduce_enc_key_size
// 地址：0x268c8c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00268cda) */

void sm_reduce_enc_key_size(int param_1,uint param_2)

{
  bool bVar1;
  bool bVar2;

  if (param_2 <= smcb[0x30]) {
    bVar2 = 0xe < param_2;
    bVar1 = param_2 == 0xf;
    if (param_2 < 0x10) {
      bVar2 = param_2 <= smcb[0x31];
      bVar1 = smcb[0x31] == param_2;
    }
    if (!bVar2 || bVar1) {
      memset((void *)(param_1 + param_2),0,0x10 - param_2);
      return;
    }
  }
  return;
}
