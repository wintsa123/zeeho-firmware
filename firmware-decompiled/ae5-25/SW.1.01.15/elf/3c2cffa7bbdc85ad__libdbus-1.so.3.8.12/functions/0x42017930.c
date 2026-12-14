// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4202da84、FUN_4202d4dc、FUN_4202d520、thunk_FUN_4202d47c、FUN_4202df80，使用字符串 "\r "，并访问全局量 LAB_42017980，根据条件分支处理。
// 名称：FUN_42017930
// 地址：0x42017930
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

undefined4 FUN_42017930(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined *puVar3;
  int iVar4;
  int iVar5;
  undefined4 local_4c;
  int local_48;
  int iStack_44;
  undefined1 auStack_40 [4];
  undefined4 local_3c;
  undefined1 auStack_30 [20];

  *(byte *)(param_1 + 0x78) = *(byte *)(param_1 + 0x78) & 0xfe;
  if (*(int *)(*(int *)(param_1 + 0x28) + 4) != 0) {
    iVar4 = *(int *)(param_1 + 0xc);
    while ((iVar4 < 0x4001 && (*(int *)(param_1 + 0x1c) < 0x4001))) {
      iVar5 = param_1 + 8;
      local_4c = 0;
      iVar4 = FUN_4202da84(iVar5,0,"\r\n",&local_4c);
      if (iVar4 == 0) goto LAB_42017980;
      iVar4 = FUN_4202d4dc(auStack_40);
      if (iVar4 == 0) {
LAB_42017a1e:
        *(byte *)(param_1 + 0x78) = *(byte *)(param_1 + 0x78) | 1;
        goto LAB_42017980;
      }
      iVar4 = FUN_4202d4dc(auStack_30);
      if (iVar4 == 0) {
        FUN_4202d520(auStack_40);
        *(byte *)(param_1 + 0x78) = *(byte *)(param_1 + 0x78) | 1;
        goto LAB_42017980;
      }
      iVar4 = thunk_FUN_4202d47c(iVar5,0,local_4c,auStack_40,0);
      if (iVar4 == 0) {
LAB_42017a12:
        FUN_4202d520(auStack_30);
        FUN_4202d520(auStack_40);
        goto LAB_42017a1e;
      }
      iVar4 = FUN_4202df80(auStack_40,0,local_3c);
      if (iVar4 != 0) {
        FUN_4202daec(auStack_40,0,&local_48);
        FUN_4202db30(auStack_40,local_48,&iStack_44);
        if (local_48 < iStack_44) {
          FUN_4202d844(auStack_40,local_48,iStack_44 - local_48);
        }
        iVar4 = FUN_4202d8f0(auStack_40,local_48,auStack_30,0);
        if (iVar4 != 0) {
          iVar4 = 0;
          puVar3 = &DAT_420325c0;
          while (iVar2 = FUN_4202dd18(auStack_40,puVar3), iVar2 == 0) {
            iVar4 = iVar4 + 1;
            if (iVar4 == 9) {
              uVar1 = 7;
              goto LAB_42017aba;
            }
            puVar3 = *(undefined **)(&UNK_42048d78 + iVar4 * 8);
          }
          uVar1 = (&DAT_42048d7c)[iVar4 * 2];
LAB_42017aba:
          iVar4 = (**(code **)(*(int *)(param_1 + 0x28) + 4))(param_1,uVar1,auStack_30);
          if (iVar4 != 0) goto LAB_42017a54;
        }
        goto LAB_42017a12;
      }
      iVar4 = FUN_4202d7dc(param_1 + 0x18,&DAT_42032364,"Command contained non-ASCII");
      if (iVar4 == 0) goto LAB_42017a12;
LAB_42017a54:
      FUN_4202d844(iVar5,0,local_4c);
      FUN_4202d844(iVar5,0,2);
      FUN_4202d520(auStack_30);
      FUN_4202d520(auStack_40);
      *(byte *)(param_1 + 0x78) = *(byte *)(param_1 + 0x78) & 0xfe;
      if (*(int *)(*(int *)(param_1 + 0x28) + 4) == 0) goto LAB_42017980;
      iVar4 = *(int *)(param_1 + 0xc);
    }
    *(undefined **)(param_1 + 0x28) = &DAT_42048d38;
  }
LAB_42017980:
  if ((int)((uint)*(byte *)(param_1 + 0x78) << 0x1f) < 0) {
    uVar1 = 1;
  }
  else if (*(int *)(param_1 + 0x1c) < 1) {
    if (*(undefined **)(param_1 + 0x28) == &DAT_42048d38) {
      uVar1 = 3;
    }
    else if (*(undefined **)(param_1 + 0x28) == &DAT_42048d58) {
      uVar1 = 4;
    }
    else {
      uVar1 = 0;
    }
  }
  else {
    uVar1 = 2;
  }
  return uVar1;
}
