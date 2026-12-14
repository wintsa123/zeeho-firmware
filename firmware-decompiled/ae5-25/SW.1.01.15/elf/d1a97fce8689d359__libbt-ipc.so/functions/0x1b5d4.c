// 功能：实现 BleInit：初始化、分配或创建对象并建立所需关联；调用 is_log_enable、get_log_level、__android_log_print、__stack_chk_fail，使用字符串 "goc-ipc"，根据条件分支处理。
// 名称：BleInit
// 地址：0x1b5d4
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void BleInit(void)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  iVar2 = is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,"goc-ipc","%s","BleInit");
  }
  ble_param._0_4_ = 0;
  ble_param._4_4_ = 0;
  ble_param._8_4_ = 0;
  ble_param._12_4_ = 0;
  ble_param._16_4_ = 0;
  ble_param._20_4_ = 0;
  ble_param._24_4_ = 0;
  ble_param._28_4_ = 0;
  ble_param._32_4_ = 0;
  ble_param._36_4_ = 0;
  ble_param._40_4_ = 0;
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
