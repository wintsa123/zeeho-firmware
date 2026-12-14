// 功能：实现 dfb_state_set_source2：设置、写入或发送数据；调用 pthread_mutex_lock、dfb_core_is_master、fusion_ref_up、direct_messages_warn、ref，使用字符串 "dfb_state_set_source2"，并访问全局量 LAB_00056a12，根据条件分支处理。
// 名称：dfb_state_set_source2
// 地址：0x569d4
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 dfb_state_set_source2(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  pthread_mutex_t *__mutex;

  __mutex = (pthread_mutex_t *)(param_1 + 0x10);
  pthread_mutex_lock(__mutex);
  if (*(int *)(param_1 + 0x194) == param_2) goto LAB_00056a12;
  if ((*(char *)(fusion_config + 0xc) == '\0') || (iVar1 = dfb_core_is_master(core_dfb), iVar1 != 0)
     ) {
    if (param_2 != 0) {
      iVar1 = fusion_ref_up(param_2 + 0x20,0);
      if (iVar1 != 0) {
        if (-1 < *direct_config << 0x1d) {
          direct_messages_warn
                    ("dfb_state_set_source2","state.c",0x151,"could not ref() source2",param_4);
        }
        pthread_mutex_unlock(__mutex);
        return 0x192fa3ac;
      }
      iVar1 = *(int *)(param_1 + 0x194);
      if (iVar1 == 0) {
        *(int *)(param_1 + 0x194) = param_2;
        *(uint *)(param_1 + 0x2c) = *(uint *)(param_1 + 0x2c) | 0x100000;
        goto LAB_00056a46;
      }
LAB_00056a2e:
      fusion_ref_down(iVar1 + 0x20,0);
      goto LAB_00056a36;
    }
    iVar1 = *(int *)(param_1 + 0x194);
    if (iVar1 != 0) goto LAB_00056a2e;
    *(uint *)(param_1 + 0x2c) = *(uint *)(param_1 + 0x2c) | 0x100000;
  }
  else {
LAB_00056a36:
    *(int *)(param_1 + 0x194) = param_2;
    *(uint *)(param_1 + 0x2c) = *(uint *)(param_1 + 0x2c) | 0x100000;
    if (param_2 != 0) {
LAB_00056a46:
      uVar2 = *(undefined4 *)(param_2 + 0x180);
      *(undefined4 *)(param_1 + 0x19c) = *(undefined4 *)(param_2 + 0x17c);
      *(undefined4 *)(param_1 + 0x1a0) = uVar2;
      *(uint *)(param_1 + 0x28) = *(uint *)(param_1 + 0x28) | 0x100;
      pthread_mutex_unlock(__mutex);
      return 0;
    }
  }
  *(uint *)(param_1 + 0x28) = *(uint *)(param_1 + 0x28) & 0xfffffeff;
LAB_00056a12:
  pthread_mutex_unlock(__mutex);
  return 0;
}
