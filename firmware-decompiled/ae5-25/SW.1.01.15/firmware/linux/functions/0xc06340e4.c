// 功能：注销 rtnetlink 消息处理器：校验协议与消息类型范围，清空对应 handler 的 doit/dumpit/calcit 三个回调；协议表不存在返回 -ENOENT。
// 名称：rtnl_unregister
// 地址：0xc06340e4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 rtnl_unregister(uint param_1,int param_2)

{
  int iVar1;
  code *pcVar2;
  undefined4 uVar3;
  int iVar4;

  if (0x81 < param_1) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)software_udf(2,0xc063411c);
    (*pcVar2)();
  }
  if (0x4f < param_2 - 0x10U) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)software_udf(2,0xc063411e);
    (*pcVar2)();
  }
  iVar1 = param_1 * 4;
  if (*(int *)(&DAT_c084c0fc + iVar1) == 0) {
    uVar3 = 0xfffffffe;
  }
  else {
    iVar4 = (param_2 - 0x10U) * 0xc;
    uVar3 = 0;
    *(undefined4 *)(*(int *)(&DAT_c084c0fc + iVar1) + iVar4) = 0;
    *(undefined4 *)(*(int *)(&DAT_c084c0fc + iVar1) + iVar4 + 4) = 0;
    *(undefined4 *)(iVar4 + *(int *)(&DAT_c084c0fc + iVar1) + 8) = 0;
  }
  return uVar3;
}
