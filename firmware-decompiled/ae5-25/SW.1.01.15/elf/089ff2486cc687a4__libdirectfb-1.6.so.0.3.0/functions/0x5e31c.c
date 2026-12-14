// 功能：实现 dfb_window_destroy：清理、释放相关资源或注销对象；调用 dfb_windowstack_lock、fusion_shfree、dfb_window_unbind、dfb_window_set_opacity、dfb_wm_remove_window，操作全局量 LAB_0005e3a8、LAB_0005e3b0，根据条件分支处理，包含循环遍历。
// 名称：dfb_window_destroy
// 地址：0x5e31c
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void dfb_window_destroy(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  bool bVar7;
  undefined1 auStack_68 [4];
  undefined4 local_64;

  iVar6 = *(int *)(param_1 + 0x17c);
  if ((iVar6 != 0) && (iVar1 = dfb_windowstack_lock(iVar6), iVar1 == 0)) {
    iVar1 = *(int *)(param_1 + 0x1b4) + -1;
    if ((-1 < iVar1) && (*(int *)(param_1 + 0x1b4) != 0)) {
      while (*(int *)(param_1 + 0x1b0) != 0) {
        if (((*(int *)(*(int *)(param_1 + 0x1b0) + iVar1 * 4) == 0) ||
            (dfb_window_destroy(), iVar1 == 0)) ||
           (iVar1 = iVar1 + -1, *(int *)(param_1 + 0x1b4) == 0)) break;
      }
    }
    if ((*(uint *)(param_1 + 0xb0) & 8) == 0) {
      iVar1 = *(int *)(param_1 + 0x19c);
      if (iVar1 != 0) {
        iVar5 = *(int *)(iVar1 + 4);
        iVar4 = *(int *)(iVar1 + 8);
        if (iVar5 == 0) goto LAB_0005e3a8;
        do {
          *(int *)(iVar5 + 8) = iVar4;
          iVar3 = iVar1;
          iVar1 = iVar5;
          while( true ) {
            uVar2 = *(undefined4 *)(iVar6 + 0xb0);
            bVar7 = iVar3 != *(int *)(param_1 + 0x19c);
            if (bVar7) {
              *(int *)(iVar4 + 4) = iVar1;
            }
            iVar4 = *(int *)(iVar3 + 0xc);
            if (!bVar7) {
              *(int *)(param_1 + 0x19c) = iVar1;
            }
            *(undefined4 *)(iVar3 + 4) = 0;
            *(undefined4 *)(iVar3 + 8) = 0;
            *(undefined4 *)(iVar4 + 0x1a0) = 0;
            fusion_shfree(uVar2);
            if (iVar1 == 0) goto LAB_0005e3b0;
            iVar5 = *(int *)(iVar1 + 4);
            iVar4 = *(int *)(iVar1 + 8);
            if (iVar5 != 0) break;
LAB_0005e3a8:
            *(int *)(*(int *)(param_1 + 0x19c) + 8) = iVar4;
            iVar3 = iVar1;
            iVar1 = iVar5;
          }
        } while( true );
      }
LAB_0005e3b0:
      if (*(int *)(param_1 + 0x1a0) != 0) {
        dfb_window_unbind(*(int *)(param_1 + 0x1a0),param_1);
      }
      dfb_window_set_opacity(param_1,0);
      dfb_wm_remove_window(iVar6,param_1);
      *(uint *)(param_1 + 0xb0) = *(uint *)(param_1 + 0xb0) | 8;
      if (*(int *)(param_1 + 0x184) != 0) {
        dfb_layer_region_disable();
        iVar1 = *(int *)(param_1 + 0x184);
        *(undefined4 *)(param_1 + 0x184) = 0;
        fusion_ref_down(iVar1 + 0x20,1);
      }
      if (*(int *)(param_1 + 0x160) != 0) {
        dfb_surface_destroy_buffers();
        iVar1 = *(int *)(param_1 + 0x160);
        *(undefined4 *)(param_1 + 0x160) = 0;
        fusion_ref_down(iVar1 + 0x20,1);
      }
      *(int *)(iVar6 + 0x30) = *(int *)(iVar6 + 0x30) + -1;
      dfb_windowstack_unlock(iVar6);
      local_64 = 8;
      dfb_window_post_event(param_1,auStack_68);
    }
    else {
      dfb_windowstack_unlock(iVar6);
    }
  }
  return;
}
