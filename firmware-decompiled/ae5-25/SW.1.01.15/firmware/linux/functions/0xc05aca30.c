// 功能：通知块转换驱动新增 MTD 设备：遍历已注册的 mtd_blktrans_ops 列表，对每个驱动调用 add_mtd 回调。
// 名称：blktrans_notify_add
// 地址：0xc05aca30
// 组件：Linux
// 反编译器：Ghidra 12.2

void blktrans_notify_add(char *param_1)

{
  undefined4 *puVar1;

  puVar1 = DAT_c0822ea8;
  if (*param_1 == '\0') {
    return;
  }
  for (; (undefined4 **)puVar1 != &DAT_c0822ea8; puVar1 = (undefined4 *)*puVar1) {
    (*(code *)puVar1[-4])(puVar1 + -0x11,param_1);
  }
  return;
}
