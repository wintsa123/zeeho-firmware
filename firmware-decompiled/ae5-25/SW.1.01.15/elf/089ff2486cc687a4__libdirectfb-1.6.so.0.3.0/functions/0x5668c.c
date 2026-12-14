// 功能：实现 dfb_state_set_destination：设置、写入或发送数据；调用 pthread_mutex_lock、fusion_ref_down、pthread_mutex_unlock、fusion_ref_up、direct_messages_warn，使用字符串 "dfb_state_set_destination"，并访问全局量 LAB_00056708，根据条件分支处理。
// 名称：dfb_state_set_destination
// 地址：0x5668c
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 dfb_state_set_destination(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  pthread_mutex_t *__mutex;

  __mutex = (pthread_mutex_t *)(param_1 + 0x10);
  pthread_mutex_lock(__mutex);
  iVar1 = *(int *)(param_1 + 100);
  if (iVar1 == param_2) goto LAB_00056708;
  if (param_2 == 0) {
    if (iVar1 == 0) {
      *(uint *)(param_1 + 0x2c) = *(uint *)(param_1 + 0x2c) | 0x100;
      *(uint *)(param_1 + 0x28) = *(uint *)(param_1 + 0x28) & 0xfffffffe;
    }
    else {
      fusion_ref_down(iVar1 + 0x20,0);
      *(undefined4 *)(param_1 + 100) = 0;
      *(uint *)(param_1 + 0x2c) = *(uint *)(param_1 + 0x2c) | 0x100;
      *(uint *)(param_1 + 0x28) = *(uint *)(param_1 + 0x28) & 0xfffffffe;
    }
    pthread_mutex_unlock(__mutex);
    return 0;
  }
  iVar1 = fusion_ref_up(param_2 + 0x20,0);
  if (iVar1 != 0) {
    if (-1 < *direct_config << 0x1d) {
      direct_messages_warn
                ("dfb_state_set_destination","state.c",0xd3,"could not ref() destination",param_4);
    }
    pthread_mutex_unlock(__mutex);
    return 0x192fa3ac;
  }
  iVar5 = *(int *)(param_2 + 0xd0) + -1;
  iVar1 = *(int *)(param_2 + 0xd4) + -1;
  if (iVar5 < *(int *)(param_1 + 0x3c)) {
    *(int *)(param_1 + 0x3c) = iVar5;
    if (iVar1 < *(int *)(param_1 + 0x40)) {
LAB_0005677e:
      iVar2 = *(int *)(param_1 + 0x44);
      iVar3 = *(int *)(param_1 + 0x48);
      *(int *)(param_1 + 0x40) = iVar1;
    }
    else {
      iVar2 = *(int *)(param_1 + 0x44);
      iVar3 = *(int *)(param_1 + 0x48);
    }
    if (iVar5 < iVar2) {
LAB_0005674c:
      *(int *)(param_1 + 0x44) = iVar5;
    }
    if (iVar1 < iVar3) {
LAB_00056748:
      *(int *)(param_1 + 0x48) = iVar1;
    }
    *(uint *)(param_1 + 0x2c) = *(uint *)(param_1 + 0x2c) | 4;
  }
  else {
    if (iVar1 < *(int *)(param_1 + 0x40)) goto LAB_0005677e;
    iVar3 = *(int *)(param_1 + 0x48);
    if (iVar5 < *(int *)(param_1 + 0x44)) goto LAB_0005674c;
    if (iVar1 < iVar3) goto LAB_00056748;
  }
  if (*(int *)(param_1 + 100) != 0) {
    fusion_ref_down(*(int *)(param_1 + 100) + 0x20,0);
  }
  *(int *)(param_1 + 100) = param_2;
  *(uint *)(param_1 + 0x2c) = *(uint *)(param_1 + 0x2c) | 0x100;
  uVar4 = *(undefined4 *)(param_2 + 0x180);
  *(undefined4 *)(param_1 + 0x70) = *(undefined4 *)(param_2 + 0x17c);
  *(undefined4 *)(param_1 + 0x74) = uVar4;
  *(uint *)(param_1 + 0x28) = *(uint *)(param_1 + 0x28) | 1;
LAB_00056708:
  pthread_mutex_unlock(__mutex);
  return 0;
}
