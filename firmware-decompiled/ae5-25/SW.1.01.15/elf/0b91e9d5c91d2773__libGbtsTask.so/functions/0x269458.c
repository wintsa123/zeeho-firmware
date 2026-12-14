// 功能：实现 sm_process_pairing_information：解析输入并执行相应处理流程；调用 memcpy_unpack128、sm_acl_from_pairing、sm_pairing_failed、memset、__stack_chk_fail，操作全局量 LAB_0026954e、LAB_0026950e，根据条件分支处理，读写参数对象字段。
// 名称：sm_process_pairing_information
// 地址：0x269458
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void sm_process_pairing_information(uint *param_1)

{
  byte bVar3;
  byte bVar2;
  char cVar1;
  int iVar4;
  uint uVar5;
  ushort uVar6;
  uint *puVar7;
  ushort uVar8;
  uint uVar9;
  bool bVar10;
  bool bVar11;
  undefined1 auStack_3c [3];
  byte local_39;
  char local_38;
  byte local_37;
  byte local_36;
  byte local_35;
  byte local_34;
  byte local_32;
  char local_31;
  byte local_30;
  byte local_2f;
  byte local_2e;
  byte local_2d;
  int local_2c;

  puVar7 = (uint *)*param_1;
  local_2c = __stack_chk_guard;
  memcpy_unpack128(auStack_3c,(int)puVar7 + 0x3e);
  uVar8 = (ushort)(local_2e & local_35);
  iVar4 = sm_acl_from_pairing(puVar7);
  if ((int)((uint)*(ushort *)(iVar4 + 0x1a) << 0x1f) < 0) {
    uVar6 = (ushort)(local_2d & local_34) | *(ushort *)((int)puVar7 + 10);
    *(byte *)((int)puVar7 + 0xd) = local_30 | *(byte *)((int)puVar7 + 0xd);
    cVar1 = local_31;
    local_31 = local_38;
    local_30 = local_37;
    bVar2 = local_32;
    bVar3 = local_39;
  }
  else {
    uVar6 = *(ushort *)((int)puVar7 + 10) | uVar8;
    *(byte *)((int)puVar7 + 0xd) = local_37 | *(byte *)((int)puVar7 + 0xd);
    uVar8 = (ushort)(local_2d & local_34);
    cVar1 = local_38;
    bVar2 = local_39;
    bVar3 = local_32;
  }
  *(ushort *)((int)puVar7 + 10) = uVar6 | uVar8 << 8;
  uVar5 = (uint)local_36;
  if ((uint)local_2f <= (uint)local_36) {
    uVar5 = (uint)local_2f;
  }
  *(char *)(puVar7 + 3) = (char)uVar5;
  if (uVar5 < smcb[0x31]) {
    sm_pairing_failed(puVar7,6);
    *param_1 = 0;
LAB_0026954e:
    uVar5 = 0;
    goto LAB_0026950e;
  }
  bVar10 = local_31 == '\0';
  bVar11 = cVar1 == '\0';
  if (!bVar10 && !bVar11) {
    uVar5 = 3;
  }
  uVar9 = (local_30 | 0xfffffffc) & (uint)*(byte *)((int)puVar7 + 0xd);
  *(char *)((int)puVar7 + 0xd) = (char)uVar9;
  if (bVar10 || bVar11) {
    memset((void *)((int)puVar7 + 0x2e),(uint)(!bVar10 && !bVar11),0x10);
    if (((uVar9 | local_30) & 4) != 0) {
      uVar5 = (short)(ushort)bVar3 * 5 + (uint)bVar2;
      if (-1 < (int)((0x8fa16bU >> (uVar5 & 0xff)) << 0x1f)) {
        iVar4 = sm_acl_from_pairing(puVar7);
        uVar9 = 0x401294;
        if ((*(ushort *)(iVar4 + 0x1a) & 1) != 0) {
          uVar9 = 0x1401294;
        }
        if ((uVar9 & 1 << (uVar5 & 0xff)) == 0) {
          uVar5 = 4;
        }
        else {
          uVar5 = 5;
        }
        goto LAB_0026950c;
      }
      if (((~uVar9 & 0xff) >> 7 & uVar9 >> 2) != 0) {
        sm_pairing_failed(puVar7,3);
        *param_1 = (uint)(!bVar10 && !bVar11);
        goto LAB_0026954e;
      }
    }
    uVar5 = 2;
  }
LAB_0026950c:
  *puVar7 = uVar5;
LAB_0026950e:
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar5);
  }
  return;
}
