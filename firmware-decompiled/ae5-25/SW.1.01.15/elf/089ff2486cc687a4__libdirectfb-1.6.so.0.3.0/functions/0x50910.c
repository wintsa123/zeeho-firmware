// 功能：实现 dfb_input_remove_device：清理、释放相关资源或注销对象；调用 dfb_core_shmpool、CoreInputHub_RemoveDevice、gettimeofday、FUN_00050304、CoreInputDevice_Deinit_Dispatch，操作全局量 DAT_000c0c54、LAB_0005093e，根据条件分支处理，包含循环遍历。
// 名称：dfb_input_remove_device
// 地址：0x50910
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 dfb_input_remove_device(undefined4 param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  code *pcVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  undefined1 local_28 [4];
  undefined4 local_24;
  timeval tStack_20;

  iVar7 = *(int *)(DAT_000c0c54 + 0x10);
  if (iVar7 == 0) {
    return 0x192fa3a9;
  }
  iVar6 = *(int *)(iVar7 + 4);
  if (param_2 == *(int *)(iVar7 + 0x14)) goto LAB_0005093e;
  do {
    do {
      iVar7 = iVar6;
      if (iVar7 == 0) {
        return 0x192fa3a9;
      }
      iVar6 = *(int *)(iVar7 + 4);
    } while (param_2 != *(int *)(iVar7 + 0x14));
LAB_0005093e:
    if (*(int *)(iVar7 + 0x18) == 0) {
      return 0x192fa3a9;
    }
    pcVar4 = *(code **)(*(int *)(param_2 + 0x14) + 0x1c);
  } while ((pcVar4 == (code *)0x0) || (iVar2 = (*pcVar4)(param_1), iVar2 != 0));
  iVar6 = *(int *)(iVar7 + 0x10);
  uVar3 = dfb_core_shmpool(*(undefined4 *)(iVar7 + 0x1c));
  uVar9 = *(undefined4 *)(iVar6 + 4);
  (**(code **)(*(int *)(*(int *)(iVar7 + 0x14) + 0x14) + 0x10))(*(undefined4 *)(iVar7 + 0x18));
  if (*(int *)(DAT_000c0c54 + 0x14) != 0) {
    CoreInputHub_RemoveDevice
              (*(int *)(DAT_000c0c54 + 0x14),*(undefined4 *)(*(int *)(iVar7 + 0x10) + 4));
  }
  local_28[0] = 0;
  *(int *)(*(int *)(iVar7 + 0x14) + 0x90) = *(int *)(*(int *)(iVar7 + 0x14) + 0x90) + -1;
  local_24 = uVar9;
  gettimeofday(&tStack_20,(__timezone_ptr_t)0x0);
  FUN_00050304(local_28);
  iVar7 = DAT_000c0c58;
  iVar2 = *(int *)(DAT_000c0c58 + 4);
  if (0 < iVar2) {
    iVar8 = DAT_000c0c58 + 4;
    uVar5 = 1;
    do {
      if (*(int *)(*(int *)(iVar8 + uVar5 * 4) + 4) == *(int *)(iVar6 + 4)) goto LAB_000509d6;
      bVar1 = (int)uVar5 < iVar2;
      uVar5 = uVar5 + 1;
    } while (bVar1);
  }
LAB_000509f8:
  *(int *)(iVar7 + 4) = iVar2 + -1;
  CoreInputDevice_Deinit_Dispatch(iVar6 + 0x130);
  fusion_skirmish_destroy(iVar6 + 0xa8);
  fusion_reactor_free(*(undefined4 *)(iVar6 + 0xa4));
  if (*(int *)(iVar6 + 0x84) != 0) {
    fusion_shfree(uVar3);
  }
  fusion_shfree(uVar3,iVar6);
  return 0;
LAB_000509d6:
  do {
    *(undefined4 *)(iVar8 + uVar5 * 4) = *(undefined4 *)(iVar7 + ((uVar5 & 0xf) + 2) * 4);
    bVar1 = (int)uVar5 < iVar2;
    uVar5 = uVar5 + 1;
  } while (bVar1);
  *(undefined4 *)(iVar7 + (iVar2 + 1) * 4) = 0;
  goto LAB_000509f8;
}
