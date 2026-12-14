// 功能：注册 rtnetlink 消息处理器：按协议号与消息类型在 rtnl_msg_handlers 表中登记 doit/dumpit/calcit 回调，首次使用时分配处理器数组，参数越界或分配失败返回错误。
// 名称：__rtnl_register
// 地址：0xc06329f4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __rtnl_register(uint param_1,int param_2,int param_3,int param_4,int param_5)

{
  code *pcVar1;
  int iVar2;
  uint uVar3;

  if ((0x81 < param_1) || (uVar3 = param_2 - 0x10, 0x4f < uVar3)) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc0632a60);
    (*pcVar1)();
  }
  iVar2 = *(int *)(&DAT_c084c0fc + param_1 * 4);
  if (iVar2 == 0) {
    iVar2 = kmem_cache_alloc(_DAT_c08424bc,0x24080c0);
    if (iVar2 == 0) {
      return 0xffffff97;
    }
    *(int *)(&DAT_c084c0fc + param_1 * 4) = iVar2;
  }
  if (param_3 != 0) {
    *(int *)(iVar2 + uVar3 * 0xc) = param_3;
  }
  if (param_4 != 0) {
    *(int *)(uVar3 * 0xc + iVar2 + 4) = param_4;
  }
  if (param_5 != 0) {
    *(int *)(uVar3 * 0xc + iVar2 + 8) = param_5;
  }
  return 0;
}
