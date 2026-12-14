// 功能：通用 buffered 写循环：按页计算剩余空间，fault-in 用户 iov、把数据拷入页缓存（iov_iter_copy_from_user_atomic）、置脏并平衡回写，推进 iov 与文件位置，返回写入字节数或错误。
// 名称：generic_perform_write
// 地址：0xc0461fb4
// 组件：Linux
// 反编译器：Ghidra 12.2

uint generic_perform_write(int param_1,uint *param_2,uint param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  bool bVar8;
  uint uStack_58;
  uint uStack_54;
  undefined4 *puStack_50;
  undefined4 *puStack_4c;
  uint uStack_44;
  uint uStack_40;
  uint uStack_3c;
  uint uStack_38;
  uint uStack_34;
  undefined4 uStack_30;
  undefined4 auStack_2c [2];

  iVar5 = *(int *)(param_1 + 0x8c);
  iVar7 = *(int *)(iVar5 + 0x2c);
  uVar1 = param_2[2];
  uStack_38 = (uint)((*param_2 & 0xe) != 0);
  uStack_44 = 0;
  uStack_3c = (uint)&uStack_58 & 0xffffe000;
  do {
    uStack_40 = param_3 & 0xfff;
    uStack_34 = 0x1000 - uStack_40;
    uVar6 = uStack_34;
    if (uVar1 <= uStack_34) {
      uVar6 = uVar1;
    }
    while( true ) {
      iVar2 = iov_iter_fault_in_readable(param_2,uVar6);
      if (iVar2 != 0) {
        uVar3 = 0xfffffff2;
        goto LAB_c04620a4;
      }
      if ((**(int **)(*(int *)(uStack_3c + 0xc) + 4) << 0x1f < 0) &&
         (*(int *)(*(int *)(uStack_3c + 0xc) + 0x360) << 0x17 < 0)) {
        uVar3 = 0xfffffffc;
        goto LAB_c04620a4;
      }
      puStack_4c = auStack_2c;
      puStack_50 = &uStack_30;
      uStack_54 = uStack_38;
      uStack_58 = uVar6;
      uVar3 = (**(code **)(iVar7 + 0x14))(param_1,iVar5,param_3,param_4);
      if ((int)uVar3 < 0) goto LAB_c04620a4;
      if (0 < *(int *)(iVar5 + 0xc)) {
        flush_dcache_page(uStack_30);
      }
      uVar4 = iov_iter_copy_from_user_atomic(uStack_30,param_2,uStack_40,uVar6);
      flush_dcache_page(uStack_30);
      puStack_4c = (undefined4 *)auStack_2c[0];
      puStack_50 = (undefined4 *)uStack_30;
      uStack_58 = uVar6;
      uStack_54 = uVar4;
      uVar3 = (**(code **)(iVar7 + 0x18))(param_1,iVar5,param_3,param_4);
      if ((int)uVar3 < 0) goto LAB_c04620a4;
      _cond_resched();
      iov_iter_advance(param_2,uVar3);
      if (uVar3 != 0) break;
      uVar1 = iov_iter_single_seg_count(param_2);
      uVar6 = uStack_34;
      if (uVar1 <= uStack_34) {
        uVar6 = uVar1;
      }
    }
    bVar8 = CARRY4(param_3,uVar3);
    param_3 = param_3 + uVar3;
    param_4 = param_4 + (uint)bVar8;
    balance_dirty_pages_ratelimited(iVar5);
    uVar1 = param_2[2];
    uStack_44 = uStack_44 + uVar3;
    if (uVar1 == 0) {
LAB_c04620a4:
      if (uStack_44 == 0) {
        uStack_44 = uVar3;
      }
      return uStack_44;
    }
  } while( true );
}
