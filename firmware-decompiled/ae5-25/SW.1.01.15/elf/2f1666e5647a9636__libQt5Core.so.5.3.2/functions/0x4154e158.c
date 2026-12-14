// 功能：内部函数：中止执行流程或报告断言失败；调用 __assert_fail、HB_ShapeItem，使用字符串 "shaper_item->item.script < HB_ScriptCount"，并访问全局量 DAT_41782d38，根据条件分支处理。
// 名称：FUN_4154e158
// 地址：0x4154e158
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_4154e158(int param_1)

{
  undefined4 uVar1;

  if (*(uint *)(param_1 + 0x2c) < *(uint *)(param_1 + 0xc)) {
    *(uint *)(param_1 + 0x2c) = *(uint *)(param_1 + 0xc);
    uVar1 = 0;
  }
  else {
    if (0x1b < *(int *)(param_1 + 0x10)) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("shaper_item->item.script < HB_ScriptCount",
                    "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/3rdparty/harfbuzz/src/harfbuzz-shaper.cpp"
                    ,0x44a,"HB_Bool HB_ShapeItem(HB_ShaperItem*)");
    }
    uVar1 = (**(code **)(&DAT_41782d38 + *(int *)(param_1 + 0x10) * 8))();
    *(undefined1 *)(param_1 + 0x24) = 0;
  }
  return uVar1;
}
