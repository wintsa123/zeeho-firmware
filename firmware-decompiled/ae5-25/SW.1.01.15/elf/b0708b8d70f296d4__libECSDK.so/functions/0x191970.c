// 功能：实现 WriteTextFile：设置、写入或发送数据；调用 ECSDK_MARKUP::CMarkup::WriteTextFile、operator_new__、std::__cxx11::string::_M_assign、operator_delete、operator_delete__，使用字符串 "UTF-8"，根据条件分支处理，包含循环遍历。
// 名称：WriteTextFile
// 地址：0x191970
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* ECSDK_MARKUP::CMarkup::WriteTextFile(ECSDK_MARKUP::MCD_CSTR, std::__cxx11::string const&,
   std::__cxx11::string*, int*, std::__cxx11::string*) */

undefined4
ECSDK_MARKUP::CMarkup::WriteTextFile
          (undefined4 param_1,string *param_2,string *param_3,uint *param_4,string *param_5)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  string *psVar3;
  string *psVar4;
  void *pvVar5;
  string *psVar6;
  int iVar7;
  undefined1 *local_12c [2];
  undefined1 auStack_124 [16];
  undefined4 local_114;
  uint local_110;
  undefined4 local_10c;
  undefined4 local_108;
  undefined4 local_104;
  undefined4 uStack_100;
  undefined4 local_fc;
  undefined4 uStack_f8;
  char *local_f4;
  uint uStack_f0;
  char local_ec [16];
  undefined1 *local_dc;
  int local_d8;
  undefined1 local_d4 [16];
  undefined4 local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 uStack_b8;
  string *local_b4;
  undefined4 local_b0;
  int local_ac;
  undefined1 auStack_a8 [92];
  undefined4 local_4c;
  undefined4 uStack_48;
  undefined4 local_44;
  undefined1 *local_40;
  undefined4 local_3c;
  undefined1 local_38 [20];

  uStack_f0 = 0;
  local_ec[0] = '\0';
  local_d8 = 0;
  local_d4[0] = 0;
  local_c0 = 0;
  local_b0 = 0;
  local_bc = 0;
  uStack_b8 = 0;
  local_ac = 0;
  local_b4 = (string *)0x0;
  local_f4 = local_ec;
  local_dc = local_d4;
  puVar1 = operator_new__(400);
  psVar4 = (string *)(puVar1 + 2);
  *puVar1 = 0x38;
  puVar1[1] = 7;
  psVar3 = psVar4;
  do {
    *(undefined4 *)(psVar3 + 4) = 0;
    psVar3[8] = (string)0x0;
    *(undefined4 *)(psVar3 + 0x2c) = 0xffffffff;
    *(string **)psVar3 = psVar3 + 8;
    *(undefined4 *)(psVar3 + 0x18) = 1;
    *(undefined4 *)(psVar3 + 0x1c) = 1;
    *(undefined4 *)(psVar3 + 0x24) = 0;
    *(undefined4 *)(psVar3 + 0x28) = 0;
    *(undefined4 *)(psVar3 + 0x30) = 0;
    *(undefined4 *)(psVar3 + 0x34) = 0;
    psVar3 = psVar3 + 0x38;
  } while (psVar3 != (string *)(puVar1 + 100));
  if (0 < local_ac) {
    iVar7 = 0;
    psVar3 = psVar4;
    do {
      psVar6 = psVar3 + (int)local_b4 + (-8 - (int)puVar1);
      std::__cxx11::string::_M_assign(psVar3,psVar6);
      iVar7 = iVar7 + 1;
      *(undefined4 *)(psVar3 + 0x18) = *(undefined4 *)(psVar6 + 0x18);
      *(undefined4 *)(psVar3 + 0x1c) = *(undefined4 *)(psVar6 + 0x1c);
      *(undefined4 *)(psVar3 + 0x20) = *(undefined4 *)(psVar6 + 0x20);
      *(undefined4 *)(psVar3 + 0x24) = *(undefined4 *)(psVar6 + 0x24);
      *(undefined4 *)(psVar3 + 0x28) = *(undefined4 *)(psVar6 + 0x28);
      *(undefined4 *)(psVar3 + 0x2c) = *(undefined4 *)(psVar6 + 0x2c);
      *(undefined4 *)(psVar3 + 0x30) = *(undefined4 *)(psVar6 + 0x30);
      *(undefined4 *)(psVar3 + 0x34) = *(undefined4 *)(psVar6 + 0x34);
      psVar3 = psVar3 + 0x38;
    } while (iVar7 < local_ac);
  }
  if (local_b4 != (string *)0x0) {
    iVar7 = (int)local_b4 + *(int *)((int)local_b4 + -4) * 0x38;
    if (local_b4 != (string *)iVar7) {
      pvVar5 = (void *)(iVar7 + -0x30);
      psVar3 = local_b4;
      do {
        iVar7 = (int)pvVar5 + -8;
        if (*(void **)((int)pvVar5 + -8) != pvVar5) {
          operator_delete(*(void **)((int)pvVar5 + -8));
          psVar3 = local_b4;
        }
        pvVar5 = (void *)((int)pvVar5 + -0x38);
      } while (psVar3 != (string *)iVar7);
    }
    operator_delete__((void *)(iVar7 + -8));
  }
  local_ac = 7;
  puVar1[8] = 1;
  puVar1[9] = 1;
  puVar1[0xb] = 0;
  puVar1[0xc] = 0;
  puVar1[0xe] = 0;
  puVar1[0xf] = 0;
  puVar1[0xd] = 0xffffffff;
  local_b4 = psVar4;
  memset(auStack_a8,0,0x5c);
  local_3c = 0;
  local_108 = 0x4000;
  local_110 = 0x20;
  local_38[0] = 0;
  local_114 = 0;
  local_104 = 0;
  uStack_100 = 0;
  local_10c = 0;
  local_fc = 0;
  uStack_f8 = 0;
  local_c4 = 0;
  local_4c = 0;
  uStack_48 = 0;
  local_44 = 0xffffffff;
  if (param_4 != (uint *)0x0) {
    local_110 = *param_4 | 0x20;
  }
  local_40 = local_38;
  iVar7 = FilePos::FileOpen((FilePos *)&local_114,param_1);
  if (param_3 != (string *)0x0) {
    std::__cxx11::string::_M_assign(param_3,(string *)&local_f4);
  }
  uVar2 = 0;
  if (iVar7 != 0) {
    if ((local_d8 == 0) && (*(int *)(param_2 + 4) != 0)) {
      GetDeclaredEncoding_abi_cxx11_((CMarkup *)local_12c,*(undefined4 *)param_2);
      std::__cxx11::string::operator=((string *)&local_dc,(string *)local_12c);
      if (local_12c[0] != auStack_124) {
        operator_delete(local_12c[0]);
      }
      if (local_d8 == 0) {
        std::__cxx11::string::assign((string *)&local_dc,"UTF-8");
      }
    }
    FilePos::FileSpecifyEncoding((FilePos *)&local_114,param_5);
    uVar2 = FilePos::FileWriteText((FilePos *)&local_114,param_2,-1);
    FilePos::FileClose((FilePos *)&local_114);
    if (param_3 != (string *)0x0) {
      std::__cxx11::string::_M_append(param_3,local_f4,uStack_f0);
    }
    if (param_4 != (uint *)0x0) {
      *param_4 = local_110;
    }
  }
  if (local_40 != local_38) {
    operator_delete(local_40);
  }
  if (local_b4 != (string *)0x0) {
    psVar3 = local_b4 + *(int *)(local_b4 + -4) * 0x38;
    if (local_b4 != psVar3) {
      psVar6 = psVar3 + -0x30;
      psVar4 = local_b4;
      do {
        psVar3 = psVar6 + -8;
        if (*(string **)(psVar6 + -8) != psVar6) {
          operator_delete(*(string **)(psVar6 + -8));
          psVar4 = local_b4;
        }
        psVar6 = psVar6 + -0x38;
      } while (psVar4 != psVar3);
    }
    operator_delete__(psVar3 + -8);
  }
  if (local_dc != local_d4) {
    operator_delete(local_dc);
  }
  if (local_f4 != local_ec) {
    operator_delete(local_f4);
  }
  return uVar2;
}
