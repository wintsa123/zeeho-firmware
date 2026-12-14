// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 direct_messages_warn、fusion_vector_destroy、fusion_reactor_detach、fusion_ref_down、fusion_skirmish_destroy，使用字符串 "wm_close_stack"，并访问全局量 LAB_00011d80，根据条件分支处理。
// 名称：FUN_00011d10
// 地址：0x11d10
// 组件：libdirectfbwm_default.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00011d10(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;

  if (0 < *(int *)(param_3 + 0x208)) {
    iVar2 = 0;
    do {
      while( true ) {
        iVar3 = *(int *)(*(int *)(param_3 + 0x204) + iVar2 * 4);
        iVar2 = iVar2 + 1;
        if (iVar3 == 0) goto LAB_00011d80;
        if (*direct_config << 0x1d < 0) break;
        direct_messages_warn
                  ("wm_close_stack","default.c",0xda0,"setting window->stack = NULL",param_4);
        iVar1 = *(int *)(param_3 + 0x208);
        *(undefined4 *)(iVar3 + 0x17c) = 0;
        if (iVar1 <= iVar2) goto LAB_00011d80;
      }
      iVar1 = *(int *)(param_3 + 0x208);
      *(undefined4 *)(iVar3 + 0x17c) = 0;
    } while (iVar2 < iVar1);
  }
LAB_00011d80:
  fusion_vector_destroy(param_3 + 0x200);
  fusion_reactor_detach(*(undefined4 *)(*(int *)(param_3 + 0x354) + 0x80),param_3 + 0x358);
  iVar2 = *(int *)(param_3 + 0x350);
  *(undefined4 *)(param_3 + 0x350) = 0;
  fusion_ref_down(iVar2 + 0x20,1);
  iVar2 = *(int *)(param_3 + 0x354);
  *(undefined4 *)(param_3 + 0x354) = 0;
  fusion_ref_down(iVar2 + 0x20,1);
  iVar2 = *(int *)(param_3 + 0x32c);
  if (iVar2 != 0) {
    *(undefined4 *)(param_3 + 0x32c) = 0;
    fusion_ref_down(iVar2 + 0x20,1);
  }
  fusion_skirmish_destroy(param_3 + 0x370);
  if (*(int *)(param_3 + 0x228) != 0) {
    iVar2 = *(int *)(*(int *)(param_3 + 0x228) + 4);
    fusion_shfree(*(undefined4 *)(param_1 + 0xb0));
    while (iVar2 != 0) {
      iVar3 = *(int *)(iVar2 + 4);
      fusion_shfree(*(undefined4 *)(param_1 + 0xb0),iVar2);
      iVar2 = iVar3;
    }
  }
  return 0;
}
