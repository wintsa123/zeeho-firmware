// 功能：实现 CsrBtScSmKeyRequestIndHandler：处理相关业务逻辑；调用 CsrBtScDbRead、tbdaddr_eq_bd_addr、CsrPmemAlloc、CsrBtCmSmKeyRequestRes_struct、CsrBtCmPutMessageDownstream，操作全局量 LAB_00187f9a、LAB_00187ec2，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtScSmKeyRequestIndHandler
// 地址：0x187e68
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtScSmKeyRequestIndHandler(int param_1)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  ushort *puVar8;
  undefined1 auStack_e0 [8];
  char local_d8;
  undefined4 local_d6;
  undefined4 local_d2;
  undefined4 local_ce;
  undefined4 local_ca;
  byte local_7b;
  char local_7a;
  ushort local_78;
  undefined4 local_76;
  undefined4 local_72;
  undefined4 local_6e;
  undefined4 local_6a;
  undefined4 local_66;
  undefined4 local_62;
  ushort local_5e;
  undefined4 local_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 local_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 local_3c;
  ushort local_38;
  undefined4 local_34;
  ushort local_2e;
  int local_24;

  iVar5 = *(int *)(param_1 + 0x20);
  local_24 = __stack_chk_guard;
  iVar2 = CsrBtScDbRead(iVar5 + 8,auStack_e0);
  if ((iVar2 == 0) || (local_7a != *(char *)(iVar5 + 4))) {
    iVar2 = tbdaddr_eq_bd_addr(iVar5 + 4,*(undefined1 *)(param_1 + 0x50),param_1 + 0x48);
    if (iVar2 == 0) {
      uVar4 = (uint)*(ushort *)(iVar5 + 0x10);
      uVar3 = *(uint *)(iVar5 + 0x14);
      uVar6 = 0;
    }
    else {
      uVar3 = *(uint *)(iVar5 + 0x14);
      if (*(char *)(param_1 + 4) == '\b') {
        uVar6 = (uint)*(ushort *)(param_1 + 0x148);
        uVar1 = *(ushort *)(iVar5 + 0x10);
      }
      else {
        uVar1 = *(ushort *)(iVar5 + 0x10);
        uVar6 = 0;
      }
      uVar4 = (uint)uVar1;
    }
  }
  else {
    uVar4 = (uint)*(ushort *)(iVar5 + 0x10);
    uVar6 = (uint)local_2e;
    if (((int)(uVar4 << 0x1d) < 0) && (-1 < (int)(uVar6 << 0x1d))) {
      uVar3 = *(uint *)(iVar5 + 0x14);
    }
    else {
      uVar3 = *(uint *)(iVar5 + 0x14);
      if (uVar3 == 3) {
        if (((int)((uint)local_78 << 0x1c) < 0) &&
           (((*(ushort *)(iVar5 + 0x18) ^ local_38) & 0x3fff) == 0)) {
          puVar8 = (ushort *)CsrPmemAlloc(2);
          *puVar8 = local_38;
          if (*(char *)(param_1 + 4) == '\x01') {
            *(undefined1 *)(param_1 + 0x14c) = 1;
            *(undefined1 *)(param_1 + 0x2d) = 0xb;
            uVar7 = 2;
          }
          else {
            uVar7 = 2;
          }
          goto LAB_00187f9a;
        }
      }
      else if (uVar3 < 4) {
        if (uVar3 == 1) {
          if (local_d8 != '\0') {
            puVar8 = (ushort *)CsrPmemAlloc(0x12);
            uVar7 = 0x12;
            *puVar8 = (ushort)local_7b;
            *(undefined4 *)(puVar8 + 1) = local_d6;
            *(undefined4 *)(puVar8 + 3) = local_d2;
            *(undefined4 *)(puVar8 + 5) = local_ce;
            *(undefined4 *)(puVar8 + 7) = local_ca;
            goto LAB_00187f9a;
          }
        }
        else if ((uVar3 == 2) && ((int)((uint)local_78 << 0x1f) < 0)) {
          puVar8 = (ushort *)CsrPmemAlloc(0x1a);
          *(undefined4 *)puVar8 = local_76;
          *(undefined4 *)(puVar8 + 4) = local_6e;
          *(undefined4 *)(puVar8 + 2) = local_72;
          *(undefined4 *)(puVar8 + 6) = local_6a;
          *(undefined4 *)(puVar8 + 8) = local_66;
          *(undefined4 *)(puVar8 + 10) = local_62;
          puVar8[0xc] = local_5e;
          if (*(char *)(param_1 + 4) == '\x01') {
            *(undefined1 *)(param_1 + 0x14c) = 1;
            *(undefined1 *)(param_1 + 0x2d) = 0xb;
            uVar7 = 0x1a;
          }
          else {
            uVar7 = 0x1a;
          }
LAB_00187f9a:
          uVar3 = *(uint *)(iVar5 + 0x14);
          *(uint *)(param_1 + 0x108) = (uint)*(ushort *)(iVar5 + 0x10);
          goto LAB_00187ec2;
        }
      }
      else if (uVar3 == 5) {
        if ((int)((uint)local_78 << 0x1e) < 0) {
          puVar8 = (ushort *)CsrPmemAlloc(0x10);
          uVar7 = 0x10;
          *(undefined4 *)puVar8 = local_5c;
          *(undefined4 *)(puVar8 + 2) = uStack_58;
          *(undefined4 *)(puVar8 + 4) = uStack_54;
          *(undefined4 *)(puVar8 + 6) = uStack_50;
          goto LAB_00187f9a;
        }
      }
      else if (uVar3 < 5) {
        if ((int)((uint)local_78 << 0x1d) < 0) {
          puVar8 = (ushort *)CsrPmemAlloc(0x14);
          uVar7 = 0x14;
          *(undefined4 *)puVar8 = local_4c;
          *(undefined4 *)(puVar8 + 2) = uStack_48;
          *(undefined4 *)(puVar8 + 4) = uStack_44;
          *(undefined4 *)(puVar8 + 6) = uStack_40;
          *(undefined4 *)(puVar8 + 8) = local_3c;
          *(undefined4 *)(puVar8 + 8) = local_34;
          goto LAB_00187f9a;
        }
      }
      else if ((uVar3 == 0x103) && ((int)((uint)local_78 << 0x1c) < 0)) {
        puVar8 = (ushort *)CsrPmemAlloc(2);
        uVar7 = 2;
        *puVar8 = local_38;
        goto LAB_00187f9a;
      }
    }
  }
  puVar8 = (ushort *)0x0;
  if (uVar3 == 3) {
    uVar7 = 2;
  }
  else {
    uVar7 = 0;
  }
  *(uint *)(param_1 + 0x108) = uVar4;
LAB_00187ec2:
  CsrBtCmSmKeyRequestRes_struct
            (iVar5 + 8,uVar6,uVar3 & 0xffff,uVar7,puVar8,*(undefined1 *)(iVar5 + 4));
  CsrBtCmPutMessageDownstream();
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
