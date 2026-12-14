// 功能：绑定AF_PACKET套接字到设备与协议：lock_sock后按名称/索引查dev，校验协议与fanout，注销旧钩子、更新绑定并重新注册。
// 名称：packet_do_bind
// 地址：0xc06c1b84
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 packet_do_bind(int param_1,int param_2,int param_3,uint param_4)

{
  code *pcVar1;
  undefined2 uVar2;
  bool bVar3;
  bool bVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;

  lock_sock_nested(param_1,0);
  if (*(int *)(param_1 + 0x1c8) != 0) {
    uVar7 = 0xffffffea;
    goto LAB_c06c1c30;
  }
  if (param_2 == 0) {
    iVar5 = 0;
    if (param_3 != 0) {
      iVar5 = dev_get_by_index_rcu(&DAT_c082e2c8,param_3);
      goto joined_r0xc06c1c9a;
    }
  }
  else {
    iVar5 = dev_get_by_name_rcu(&DAT_c082e2c8,param_2);
joined_r0xc06c1c9a:
    if (iVar5 == 0) {
      uVar7 = 0xffffffed;
      goto LAB_c06c1c30;
    }
    disableIRQinterrupts();
    **(int **)(iVar5 + 0x29c) = **(int **)(iVar5 + 0x29c) + 1;
  }
  iVar8 = *(int *)(param_1 + 0x340);
  if (iVar5 == iVar8 && *(ushort *)(param_1 + 0x33c) == param_4) {
    bVar3 = false;
    bVar4 = bVar3;
    if (iVar8 == 0) goto LAB_c06c1c76;
LAB_c06c1be8:
    disableIRQinterrupts();
    **(int **)(iVar8 + 0x29c) = **(int **)(iVar8 + 0x29c) + -1;
    bVar3 = (bool)(bVar3 ^ 1);
    if (param_4 == 0) {
      bVar3 = true;
    }
    if (bVar3) goto LAB_c06c1c76;
  }
  else {
    bVar3 = true;
    uVar2 = (undefined2)param_4;
    iVar6 = iVar5;
    if (*(int *)(param_1 + 0x2f8) == 0) {
      *(undefined2 *)(param_1 + 0x308) = uVar2;
      *(undefined2 *)(param_1 + 0x33c) = uVar2;
      *(int *)(param_1 + 0x340) = iVar5;
      if (iVar5 != 0) {
LAB_c06c1c54:
        iVar6 = *(int *)(iVar5 + 0xc0);
      }
LAB_c06c1c58:
      *(int *)(param_1 + 0x304) = iVar6;
      bVar4 = false;
      *(int *)(param_1 + 0x334) = iVar5;
    }
    else {
      *(undefined2 *)(param_1 + 0x308) = 0;
      __unregister_prot_hook(param_1,1);
      iVar8 = *(int *)(param_1 + 0x340);
      if (iVar5 == 0) {
        if (*(int *)(param_1 + 0x2f8) != 0) goto LAB_c06c1d30;
        *(undefined2 *)(param_1 + 0x308) = uVar2;
        *(undefined2 *)(param_1 + 0x33c) = uVar2;
        *(undefined4 *)(param_1 + 0x340) = 0;
        goto LAB_c06c1c58;
      }
      iVar6 = dev_get_by_index_rcu(&DAT_c082e2c8,*(undefined4 *)(iVar5 + 0xc0));
      if (*(int *)(param_1 + 0x2f8) != 0) {
LAB_c06c1d30:
                    /* WARNING: Does not return */
        pcVar1 = (code *)software_udf(2,0xc06c1d30);
        (*pcVar1)();
      }
      *(undefined2 *)(param_1 + 0x308) = uVar2;
      *(undefined2 *)(param_1 + 0x33c) = uVar2;
      if (iVar6 != 0) {
        *(int *)(param_1 + 0x340) = iVar5;
        goto LAB_c06c1c54;
      }
      disableIRQinterrupts();
      **(int **)(iVar5 + 0x29c) = **(int **)(iVar5 + 0x29c) + -1;
      *(undefined4 *)(param_1 + 0x340) = 0;
      *(undefined4 *)(param_1 + 0x334) = 0;
      *(undefined4 *)(param_1 + 0x304) = 0xffffffff;
      bVar4 = bVar3;
    }
    if (iVar8 != 0) goto LAB_c06c1be8;
    if (param_4 == 0) goto LAB_c06c1c76;
  }
  if ((bVar4) || ((iVar5 != 0 && (-1 < *(int *)(iVar5 + 0x140) << 0x1f)))) {
    *(undefined4 *)(param_1 + 300) = 100;
    if ((*(uint *)(param_1 + 0x50) & 1) != 0) goto LAB_c06c1c76;
    (**(code **)(param_1 + 0x1b0))(param_1);
    uVar7 = 0;
  }
  else {
    if (*(int *)(param_1 + 0x2f8) != 0) {
LAB_c06c1c76:
      release_sock(param_1);
      return 0;
    }
    __register_prot_hook_part_0(param_1);
    uVar7 = 0;
  }
LAB_c06c1c30:
  release_sock(param_1);
  return uVar7;
}
