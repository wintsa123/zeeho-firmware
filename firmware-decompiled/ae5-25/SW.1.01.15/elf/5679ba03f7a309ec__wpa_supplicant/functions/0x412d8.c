// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000450c4、FUN_00020a34、FUN_000408d4，使用字符串 "WPA: Sending EAPOL-Key 4/4"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000412d8
// 地址：0x412d8
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4
FUN_000412d8(int param_1,undefined4 param_2,int param_3,undefined4 param_4,ushort param_5,
            undefined4 param_6)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  ushort uVar5;
  undefined1 *puVar6;
  undefined4 local_28;
  undefined1 *local_24;

  iVar1 = FUN_000450c4(*(undefined4 *)(param_1 + 0x480),*(undefined4 *)(param_1 + 0x40));
  iVar2 = (*(code *)(*(undefined4 **)(param_1 + 0x3e4))[0xc])
                    (**(undefined4 **)(param_1 + 0x3e4),3,0,iVar1 + 0x4fU & 0xffff,&local_28,
                     &local_24);
  if (iVar2 == 0) {
    uVar3 = 0xffffffff;
  }
  else {
    iVar4 = *(int *)(param_1 + 0x474);
    if (iVar4 != 2) {
      if (iVar4 == 8) {
        iVar4 = 2;
      }
      else {
        iVar4 = 0xfe;
      }
    }
    *local_24 = (char)iVar4;
    uVar5 = (ushort)param_4 | param_5 & 0x200;
    if (iVar1 == 0) {
      uVar5 = uVar5 | 0x1008;
    }
    else {
      uVar5 = uVar5 | 0x108;
    }
    local_24[2] = (char)uVar5;
    local_24[1] = (char)(uVar5 >> 8);
    if ((*(int *)(param_1 + 0x474) == 2) || (*(int *)(param_1 + 0x474) == 8)) {
      local_24[3] = 0;
      local_24[4] = 0;
    }
    else {
      *(undefined2 *)(local_24 + 3) = *(undefined2 *)(param_3 + 3);
    }
    puVar6 = local_24 + 0x4d;
    *(undefined4 *)(local_24 + 5) = *(undefined4 *)(param_3 + 5);
    *(undefined4 *)(local_24 + 9) = *(undefined4 *)(param_3 + 9);
    puVar6[iVar1] = 0;
    puVar6[iVar1 + 1] = 0;
    FUN_00020a34(*(undefined4 *)(*(int *)(param_1 + 0x3e4) + 4),2,"WPA: Sending EAPOL-Key 4/4");
    uVar3 = FUN_000408d4(param_1,param_6,param_4,param_2,0x888e,iVar2,local_28,puVar6);
  }
  return uVar3;
}
