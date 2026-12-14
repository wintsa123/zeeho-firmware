// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 fopen、fprintf、FUN_00012228、FUN_000122d4、fclose，使用字符串 "Can\'t open scan definition file %s "，并访问全局量 LAB_00012538，根据条件分支处理。
// 名称：FUN_00012470
// 地址：0x12470
// 组件：djpeg
// 反编译器：Ghidra 12.2

undefined4 FUN_00012470(int param_1,char *param_2)

{
  FILE *__stream;
  int iVar1;
  int iVar2;
  void *__dest;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  int local_e48;
  undefined4 local_e44;
  undefined1 auStack_e40 [8];
  undefined4 auStack_e38 [898];

  __stream = fopen(param_2,"r");
  if (__stream == (FILE *)0x0) {
    fprintf(stderr,"Can\'t open scan definition file %s\n",param_2);
    uVar3 = 0;
  }
  else {
    puVar4 = auStack_e38;
    iVar5 = 0;
    while ((iVar1 = FUN_00012228(__stream,&local_e44,&local_e48), iVar1 != 0 &&
           (iVar1 = FUN_000122d4(__stream,&local_e48), iVar1 != 0))) {
      if (iVar5 == 100) {
        fprintf(stderr,"Too many scans defined in file %s\n",param_2);
        fclose(__stream);
        return 0;
      }
      puVar4[-1] = local_e44;
      if (local_e48 == 0x20) {
        iVar1 = 1;
        puVar6 = puVar4;
        while( true ) {
          iVar1 = iVar1 + 1;
          iVar2 = FUN_00012228(__stream,&local_e44,&local_e48);
          if ((iVar2 == 0) || (iVar2 = FUN_000122d4(__stream,&local_e48), iVar2 == 0))
          goto LAB_00012538;
          *puVar6 = local_e44;
          if (local_e48 != 0x20) break;
          puVar6 = puVar6 + 1;
          if (iVar1 == 4) {
            fprintf(stderr,"Too many components in one scan in file %s\n",param_2);
            fclose(__stream);
            return 0;
          }
        }
      }
      else {
        iVar1 = 1;
      }
      puVar4[-2] = iVar1;
      if (local_e48 == 0x3a) {
        iVar1 = FUN_00012228(__stream,&local_e44,&local_e48);
        if (((iVar1 == 0) || (iVar1 = FUN_000122d4(__stream,&local_e48), iVar1 == 0)) ||
           (local_e48 != 0x20)) goto LAB_00012538;
        puVar4[3] = local_e44;
        iVar1 = FUN_00012228(__stream,&local_e44,&local_e48);
        if (((iVar1 == 0) || (iVar1 = FUN_000122d4(__stream,&local_e48), iVar1 == 0)) ||
           (local_e48 != 0x20)) goto LAB_00012538;
        puVar4[4] = local_e44;
        iVar1 = FUN_00012228(__stream,&local_e44,&local_e48);
        if (((iVar1 == 0) || (iVar1 = FUN_000122d4(__stream,&local_e48), iVar1 == 0)) ||
           (local_e48 != 0x20)) goto LAB_00012538;
        puVar4[5] = local_e44;
        iVar1 = FUN_00012228(__stream,&local_e44,&local_e48);
        if ((iVar1 == 0) || (iVar1 = FUN_000122d4(__stream,&local_e48), iVar1 == 0))
        goto LAB_00012538;
        puVar4[6] = local_e44;
      }
      else {
        *(undefined8 *)(puVar4 + 3) = 0x3f00000000;
        *(undefined8 *)(puVar4 + 5) = 0;
      }
      puVar4 = puVar4 + 9;
      if (local_e48 != 0x3b && local_e48 != -1) {
LAB_00012538:
        fprintf(stderr,"Invalid scan entry format in file %s\n",param_2);
        fclose(__stream);
        return 0;
      }
      iVar5 = iVar5 + 1;
    }
    if (local_e48 == -1) {
      if (iVar5 != 0) {
        __dest = (void *)(*(code *)**(undefined4 **)(param_1 + 4))(param_1,1,iVar5 * 0x24);
        memcpy(__dest,auStack_e40,iVar5 * 0x24);
        *(int *)(param_1 + 0xa8) = iVar5;
        *(void **)(param_1 + 0xac) = __dest;
      }
      fclose(__stream);
      uVar3 = 1;
    }
    else {
      fprintf(stderr,"Non-numeric data in file %s\n",param_2);
      fclose(__stream);
      uVar3 = 0;
    }
  }
  return uVar3;
}
