// 功能：注册 crypto_template：写锁下遍历模板链表检查重名（重名返回 -EEXIST），未重复则头插，并 blocking_notifier_call_chain 发送模板注册通知。
// 名称：crypto_register_template
// 地址：0xc0505960
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 crypto_register_template(undefined4 *param_1)

{
  undefined4 *puVar1;

  down_write(&DAT_c081ad88);
  if ((undefined4 **)DAT_c081ada4 == &DAT_c081ada4) {
LAB_c0505990:
    DAT_c081ada4[1] = param_1;
    *param_1 = DAT_c081ada4;
    param_1[1] = &DAT_c081ada4;
    DAT_c081ada4 = param_1;
    blocking_notifier_call_chain(&DAT_c081ad94,3,param_1);
    up_write(&DAT_c081ad88);
    return 0;
  }
  if (param_1 != DAT_c081ada4) {
    puVar1 = DAT_c081ada4;
    do {
      puVar1 = (undefined4 *)*puVar1;
      if ((undefined4 **)puVar1 == &DAT_c081ada4) goto LAB_c0505990;
    } while (param_1 != puVar1);
  }
  up_write(&DAT_c081ad88);
  return 0xffffffef;
}
