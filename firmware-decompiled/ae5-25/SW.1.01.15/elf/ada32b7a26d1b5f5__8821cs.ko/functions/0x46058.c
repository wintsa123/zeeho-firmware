// 功能：实现 op_class_pref_deinit：清理、释放相关资源或注销对象；调用 FUN_00045132、dbg_rtw_mfree，使用字符串 "op_class_pref_deinit"，根据条件分支处理，包含循环遍历。
// 名称：op_class_pref_deinit
// 地址：0x46058
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void op_class_pref_deinit(int param_1)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0x14);
  if (*(int *)(iVar2 + 0x92c) != 0) {
    iVar1 = 0;
    do {
      if (*(int *)(*(int *)(iVar2 + 0x92c) + iVar1) != 0) {
        FUN_00045132();
        *(undefined4 *)(*(int *)(iVar2 + 0x92c) + iVar1) = 0;
      }
      iVar1 = iVar1 + 4;
    } while (iVar1 != 0x4c);
    dbg_rtw_mfree(*(undefined4 *)(iVar2 + 0x92c),0x4c,1,"op_class_pref_deinit",0x4d0);
    *(undefined4 *)(iVar2 + 0x92c) = 0;
  }
  return;
}
