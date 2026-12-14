// 功能：实现 dfb_windowstack_resize：处理相关业务逻辑；调用 dfb_windowstack_lock、direct_messages_bug、dfb_wm_resize_stack、dfb_windowstack_unlock，使用字符串 "dfb_windowstack_resize"，并访问全局量 LAB_00033a54，根据条件分支处理。
// 名称：dfb_windowstack_resize
// 地址：0x5ead8
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void dfb_windowstack_resize(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;

  iVar1 = dfb_windowstack_lock();
  if (iVar1 != 0) {
    return;
  }
  *(int *)(param_1 + 0x14) = param_2;
  *(int *)(param_1 + 0x18) = param_3;
  *(int *)(param_1 + 0x1c) = param_4;
  if (param_4 == 0xb4) {
    *(int *)(param_1 + 0x20) = param_2;
    *(int *)(param_1 + 0x24) = param_3;
    *(undefined4 *)(param_1 + 0x28) = 0x1000;
    goto LAB_00033a54;
  }
  if (param_4 < 0xb5) {
    if (param_4 != 0) {
      if (param_4 == 0x5a) {
        *(int *)(param_1 + 0x20) = param_3;
        *(int *)(param_1 + 0x24) = param_2;
        *(undefined4 *)(param_1 + 0x28) = 0x2000;
        goto LAB_00033a54;
      }
      goto LAB_0005eb42;
    }
LAB_0005eb4e:
    iVar1 = param_2;
    iVar2 = param_3;
  }
  else {
    if (param_4 == 0x10e) {
      *(int *)(param_1 + 0x20) = param_3;
      *(int *)(param_1 + 0x24) = param_2;
      *(undefined4 *)(param_1 + 0x28) = 0x4000;
      goto LAB_00033a54;
    }
LAB_0005eb42:
    if (*direct_config << 0x1c < 0) goto LAB_0005eb4e;
    direct_messages_bug("dfb_windowstack_resize","windowstack.c",0x15c,"invalid rotation %d",param_4
                       );
    iVar1 = *(int *)(param_1 + 0x14);
    iVar2 = *(int *)(param_1 + 0x18);
  }
  *(int *)(param_1 + 0x20) = iVar1;
  *(int *)(param_1 + 0x24) = iVar2;
  *(undefined4 *)(param_1 + 0x28) = 0;
LAB_00033a54:
  *(int *)(param_1 + 0x60) = param_2 + -1;
  *(undefined4 *)(param_1 + 0x58) = 0;
  *(undefined4 *)(param_1 + 0x5c) = 0;
  *(int *)(param_1 + 100) = param_3 + -1;
  dfb_wm_resize_stack(param_1,param_2,param_3);
  dfb_windowstack_unlock(param_1);
  return;
}
