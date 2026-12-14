// 功能：注销指定协议的 sock_diag 处理器：协议号合法时在互斥锁下核对并清空对应表项，表项不匹配触发 BUG。
// 名称：sock_diag_unregister
// 地址：0xc06393e4
// 组件：Linux
// 反编译器：Ghidra 12.2

void sock_diag_unregister(byte *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  code *pcVar2;
  byte bVar3;
  undefined4 extraout_r1;

  bVar3 = *param_1;
  if (0x2a < bVar3) {
    return;
  }
  mutex_lock(&DAT_c082f20c);
  iVar1 = (uint)bVar3 * 4;
  if (*(byte **)(iVar1 + -0x3f7b3cf0) != param_1) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)software_udf(2,0xc0639422);
    (*pcVar2)();
  }
  *(undefined4 *)(iVar1 + -0x3f7b3cf0) = 0;
  mutex_unlock(&DAT_c082f20c,extraout_r1,0,param_4);
  return;
}
