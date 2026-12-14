// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 __android_log_print、strlen、FUN_0001a724、strncpy、open，使用字符串 "StreamObject"，并访问全局量 DAT_00032374，根据条件分支处理。
// 名称：FUN_0001a7a8
// 地址：0x1a7a8
// 组件：libpregine.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0001a7a8(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  stat64 *__stat_buf;
  code *pcVar3;
  int iVar4;
  uint uVar5;
  undefined8 uVar6;
  undefined1 auStack_88 [48];
  int local_58;
  int iStack_54;

  iVar2 = DAT_00032374;
  if (DAT_00032374 == 0) {
    iVar2 = param_1[0x8c4];
    if (iVar2 == 0) {
      if ((char)param_1[0x16] == '\0') {
        __android_log_print(5,"StreamObject",
                            "[SOBJ ERR] strlen((char*)(psobj->input_media.szCurFilePathName)) == 0 \n"
                           );
        return 0xffffffff;
      }
      FUN_0001a724();
      iVar2 = (*(code *)param_1[0x901])(param_1 + 0x16,0);
      param_1[2] = iVar2;
      goto LAB_0001a83e;
    }
  }
  else {
    param_1[0x8c4] = DAT_00032374;
    param_1[0x8e5] = -1;
    param_1[0x902] = (int)_SOBJ_VOD_Transfer;
  }
  if (*(int *)(iVar2 + 0xc) == 0) {
    __android_log_print(6,"StreamObject","[SOBJ ERR] Open Operation is not assigned! \n");
    iVar2 = param_1[2];
  }
  else {
    param_1[0x8ef] = 0x363;
    strncpy((char *)(param_1 + 0x8f0),"_SOBJ_Open_File",0x32);
    uVar5 = param_1[0x8fe];
    pcVar3 = *(code **)(iVar2 + 0xc);
    uVar1 = *(undefined4 *)(iVar2 + 8);
    param_1[0x8fe] = uVar5 + 1;
    param_1[0x8ff] = param_1[0x8ff] + (uint)(0xfffffffe < uVar5);
    iVar2 = (*pcVar3)(uVar1);
    param_1[0x8ef] = 0x365;
    strncpy((char *)(param_1 + 0x8f0),"_SOBJ_Open_File",0x32);
    uVar5 = param_1[0x8fe];
    param_1[0x8fe] = uVar5 + 1;
    param_1[0x8ff] = param_1[0x8ff] + (uint)(0xfffffffe < uVar5);
    if (iVar2 != 0) {
      __android_log_print(5,"StreamObject","[SOBJ ERR] vod driver open fail !!\n");
      return 0xffffffff;
    }
    iVar2 = param_1[2];
  }
LAB_0001a83e:
  if (iVar2 < 0) {
    __android_log_print(5,"StreamObject",
                        "[SOBJ ERR] open() API of file system returns %d at line: %d\n",iVar2,0x470)
    ;
    uVar1 = 0xffffffff;
  }
  else {
    param_1[0x19a] = 0;
    param_1[0x19b] = 0;
    param_1[0x8e1] = 0;
    *(undefined1 *)(param_1 + 0x8e0) = 0;
    if (*param_1 == 1) {
      iVar4 = param_1[0x8c4];
      if (iVar4 == 0) {
        __stat_buf = memset(auStack_88,0,0x68);
        iVar2 = __fxstat64(3,iVar2,__stat_buf);
        if (iVar2 < 0) {
          puts("Get wrong size");
        }
        param_1[0x8b6] = local_58;
        param_1[0x8b7] = iStack_54;
      }
      else if (*(code **)(iVar4 + 0x1c) == (code *)0x0) {
        __android_log_print(6,"StreamObject",0x1ffe0);
      }
      else {
        uVar6 = (**(code **)(iVar4 + 0x1c))(*(undefined4 *)(iVar4 + 8));
        *(undefined8 *)(param_1 + 0x8b6) = uVar6;
      }
      if (param_1[0x19d] == -1 && param_1[0x19c] == -1) {
        param_1[0x19c] = param_1[0x8b6];
        param_1[0x19d] = param_1[0x8b7];
      }
      if (param_1[0x1a3] == -1 && param_1[0x1a2] == -1) {
        param_1[0x1a2] = param_1[0x8b6];
        param_1[0x1a3] = param_1[0x8b7];
        return 0;
      }
    }
    else {
      if (1 < *param_1 - 4U) {
        return 0;
      }
      if (param_1[0x19d] == -1 && param_1[0x19c] == -1) {
        uVar6 = __aeabi_uldivmod(param_1[0x8b6],param_1[0x8b7],param_1[0x13]);
        *(undefined8 *)(param_1 + 0x19c) = uVar6;
      }
      if (param_1[0x1a3] == -1 && param_1[0x1a2] == -1) {
        uVar6 = __aeabi_uldivmod(param_1[0x8b6],param_1[0x8b7],param_1[0x13],0);
        *(undefined8 *)(param_1 + 0x1a2) = uVar6;
        return 0;
      }
    }
    uVar1 = 0;
  }
  return uVar1;
}
