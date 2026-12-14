// 功能：实现 dfb_screen_get_vsync_count：检查条件或比较数据并返回判断结果；根据条件分支处理，读写参数对象字段，使用常量 0x192fa3ad、0x0005539a，返回处理结果。
// 名称：dfb_screen_get_vsync_count
// 地址：0x55388
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 dfb_screen_get_vsync_count(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  code *UNRECOVERED_JUMPTABLE;

  UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(param_1 + 0xc) + 0x40);
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    return 0x192fa3ad;
  }
                    /* WARNING: Could not recover jumptable at 0x0005539a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (*UNRECOVERED_JUMPTABLE)
                    (param_1,*(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x14),param_2
                    );
  return uVar1;
}
