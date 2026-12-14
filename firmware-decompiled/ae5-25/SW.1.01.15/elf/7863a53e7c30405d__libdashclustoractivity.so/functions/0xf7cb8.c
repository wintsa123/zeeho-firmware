// 功能：从设置数据提取 r2 的位 8 至 15，交给主题更新限速显示。
// 名称：slots_setItem3_data
// 地址：0xf7cb8
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseWidget::slots_setItem3_data(_tStrInfo_SetIt3) */

void BaseWidget::slots_setItem3_data(int param_1,undefined4 param_2,undefined4 param_3)

{
  // 主题虚表 +0x228 updateViewLimitSpeed，01/04/升级 0x17caa6（空实现），密码页 0x17d7c0（空实现）。
  undefined1 local_7;

  local_7 = (undefined1)((uint)param_3 >> 8);
                    /* WARNING: Could not recover jumptable at 0x000f7cd4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 0x44) + 0x228))(*(int **)(param_1 + 0x44),local_7);
  return;
}
