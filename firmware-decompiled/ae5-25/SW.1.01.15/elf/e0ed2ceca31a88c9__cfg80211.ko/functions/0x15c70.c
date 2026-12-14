// 功能：实现 regulatory_exit：处理相关业务逻辑；调用 cancel_work_sync、cancel_delayed_work_sync、rtnl_lock、FUN_00013958、rtnl_unlock，操作全局量 DAT_0003531c、DAT_00035370，根据条件分支处理，包含循环遍历。
// 名称：regulatory_exit
// 地址：0x15c70
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

void regulatory_exit(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  bool bVar4;

  cancel_work_sync(&DAT_0003531c);
  cancel_delayed_work_sync(&DAT_00035370);
  cancel_delayed_work_sync(&DAT_0003532c);
  rtnl_lock();
  FUN_00013958(1,0);
  rtnl_unlock();
  *(byte *)(DAT_00038920 + 0x38) = *(byte *)(DAT_00038920 + 0x38) | 0x10;
  platform_device_unregister();
  puVar3 = (undefined4 *)*DAT_00035360;
  puVar1 = DAT_00035360;
  if ((undefined4 **)DAT_00035360 != &DAT_00035360) {
    do {
      puVar2 = (undefined4 *)puVar1[1];
      puVar3[1] = puVar2;
      *puVar2 = puVar3;
      *puVar1 = 0x100;
      puVar1[1] = 0x200;
      kfree();
      bVar4 = (undefined4 **)puVar3 != &DAT_00035360;
      puVar1 = puVar3;
      puVar3 = (undefined4 *)*puVar3;
    } while (bVar4);
  }
  puVar3 = (undefined4 *)*DAT_00035368;
  puVar1 = DAT_00035368;
  if ((undefined4 **)DAT_00035368 != &DAT_00035368) {
    do {
      puVar2 = (undefined4 *)puVar1[1];
      puVar3[1] = puVar2;
      *puVar2 = puVar3;
      *puVar1 = 0x100;
      puVar1[1] = 0x200;
      kfree();
      bVar4 = (undefined4 **)puVar3 != &DAT_00035368;
      puVar1 = puVar3;
      puVar3 = (undefined4 *)*puVar3;
    } while (bVar4);
  }
  puVar3 = (undefined4 *)*DAT_00035314;
  puVar1 = DAT_00035314;
  if ((undefined4 **)DAT_00035314 != &DAT_00035314) {
    do {
      puVar2 = puVar3;
      puVar3 = (undefined4 *)puVar1[1];
      puVar2[1] = puVar3;
      *puVar3 = puVar2;
      *puVar1 = 0x100;
      puVar1[1] = 0x200;
      kfree();
      puVar3 = (undefined4 *)*puVar2;
      puVar1 = puVar2;
    } while ((undefined4 **)puVar2 != &DAT_00035314);
  }
  return;
}
