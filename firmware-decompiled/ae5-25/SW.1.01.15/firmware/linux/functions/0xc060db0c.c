// 功能：把当前日志记录头与负载复制到用户缓冲：按读者版本构造 32 字节旧格式或 40 字节新格式头部，并处理拷贝长度与失败。
// 名称：do_read_log_to_user
// 地址：0xc060db0c
// 组件：Linux
// 反编译器：Ghidra 12.2

int do_read_log_to_user(int *param_1,int param_2,uint param_3,int param_4)

{
  undefined2 *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined2 *puVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  undefined2 uStack_68;
  undefined2 uStack_66;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined1 auStack_48 [44];

  puVar5 = &uStack_68;
  puVar1 = (undefined2 *)get_entry_header(param_1,*(undefined4 *)(param_2 + 0xc),auStack_48);
  if (*(int *)(param_2 + 0x14) < 2) {
    uStack_68 = *puVar1;
    uStack_64 = *(undefined4 *)(puVar1 + 2);
    uStack_66 = 0;
    uStack_60 = *(undefined4 *)(puVar1 + 4);
    uStack_5c = *(undefined4 *)(puVar1 + 6);
    uStack_58 = *(undefined4 *)(puVar1 + 8);
    uStack_50 = *(undefined4 *)(puVar1 + 0xc);
    uStack_4c = *(undefined4 *)(puVar1 + 0xe);
    uVar6 = 0x20;
  }
  else {
    uVar6 = 0x28;
    puVar5 = puVar1;
  }
  uVar9 = *(uint *)(((uint)&uStack_68 & 0xffffe000) + 8);
  uVar7 = param_3 + uVar6;
  uVar8 = uVar7;
  if (!CARRY4(param_3,uVar6)) {
    uVar8 = (uVar7 - uVar9) - 1;
  }
  if (!CARRY4(param_3,uVar6) && uVar7 <= uVar9) {
    uVar9 = 0;
  }
  if ((uVar9 == 0) && (iVar2 = arm_copy_to_user(param_3,puVar5,uVar6,uVar8), iVar2 == 0)) {
    iVar3 = *(int *)(param_2 + 0x14);
    uVar6 = *(uint *)(((uint)&uStack_68 & 0xffffe000) + 8);
    iVar2 = iVar3;
    if (iVar3 < 2) {
      iVar2 = 0x20;
    }
    uVar8 = *(int *)(param_2 + 0xc) + 0x28U & param_1[0x14] - 1U;
    if (1 < iVar3) {
      iVar2 = 0x28;
    }
    uVar10 = param_1[0x14] - uVar8;
    uVar9 = param_4 - iVar2;
    param_3 = param_3 + iVar2;
    uVar7 = uVar10;
    if (uVar9 <= uVar10) {
      uVar7 = uVar9;
    }
    if (!CARRY4(param_3,uVar7) && param_3 + uVar7 <= uVar6) {
      uVar6 = 0;
    }
    uVar4 = uVar7;
    if (uVar6 == 0) {
      uVar4 = arm_copy_to_user(param_3,uVar8 + *param_1,uVar7);
    }
    if (uVar4 == 0) {
      if (uVar10 < uVar9) {
        param_3 = param_3 + uVar7;
        uVar7 = uVar9 - uVar7;
        uVar6 = *(uint *)(((uint)&uStack_68 & 0xffffe000) + 8);
        if (!CARRY4(param_3,uVar7) && param_3 + uVar7 <= uVar6) {
          uVar6 = 0;
        }
        if (uVar6 == 0) {
          uVar7 = arm_copy_to_user(param_3,*param_1);
        }
        if (uVar7 != 0) {
          return -0xe;
        }
      }
      if (*(int *)(param_2 + 0x14) < 2) {
        iVar2 = 0x20;
      }
      else {
        iVar2 = 0x28;
      }
      *(uint *)(param_2 + 0xc) = *(int *)(param_2 + 0xc) + 0x28 + uVar9 & param_1[0x14] - 1U;
      return iVar2 + uVar9;
    }
  }
  return -0xe;
}
