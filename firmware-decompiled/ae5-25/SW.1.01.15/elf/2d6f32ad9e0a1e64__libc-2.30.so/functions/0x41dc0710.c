// 功能：实现 _IO_file_xsputn：处理相关业务逻辑；调用 mempcpy、FUN_41dbf290、FUN_41e2f064、FUN_41dbf988、_IO_default_xsputn，操作全局量 LAB_41dc0792、LAB_41dc0796，根据条件分支处理，包含循环遍历。
// 名称：_IO_file_xsputn
// 地址：0x41dc0710
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

char * _IO_file_xsputn(uint *param_1,char *param_2,char *param_3)

{
  void *pvVar1;
  int iVar2;
  char *pcVar3;
  uint uVar4;
  int extraout_r1;
  char *pcVar5;
  char *pcVar6;

  if (param_3 == (char *)0x0) {
    return (char *)0x0;
  }
  pcVar6 = param_3;
  if ((*param_1 & 0xa00) == 0xa00) {
    pvVar1 = (void *)param_1[5];
    pcVar5 = (char *)(param_1[8] - (int)pvVar1);
    if (pcVar5 < param_3) goto LAB_41dc0792;
    pcVar3 = param_2 + (int)param_3;
    do {
      if (pcVar3 <= param_2) goto LAB_41dc0796;
      pcVar3 = pcVar3 + -1;
    } while (*pcVar3 != '\n');
    pcVar5 = pcVar3 + (1 - (int)param_2);
    if (pcVar5 != (char *)0x0) {
      iVar2 = 1;
      goto LAB_41dc079a;
    }
    iVar2 = 1;
LAB_41dc07ac:
    if (pcVar6 + iVar2 == (char *)0x0) goto LAB_41dc07b2;
  }
  else {
    pvVar1 = (void *)param_1[5];
    if (pvVar1 < (void *)param_1[6]) {
      pcVar5 = (char *)((int)param_1[6] - (int)pvVar1);
LAB_41dc0792:
      if (pcVar5 != (char *)0x0) {
LAB_41dc0796:
        iVar2 = 0;
LAB_41dc079a:
        if (param_3 <= pcVar5) {
          pcVar5 = param_3;
        }
        pvVar1 = mempcpy(pvVar1,param_2,(size_t)pcVar5);
        param_1[5] = (uint)pvVar1;
        param_2 = param_2 + (int)pcVar5;
        pcVar6 = param_3 + -(int)pcVar5;
        goto LAB_41dc07ac;
      }
    }
  }
  uVar4 = param_1[0x26];
  if (0x5e7 < uVar4 + 0xbe1a03f8) {
    FUN_41dbf290();
  }
  iVar2 = (**(code **)(uVar4 + 0xc))(param_1,0xffffffff);
  if (iVar2 != -1) {
    pcVar5 = pcVar6;
    if (0x7f < param_1[8] - param_1[7]) {
      FUN_41e2f064(pcVar6);
      pcVar5 = pcVar6 + -extraout_r1;
    }
    if (pcVar5 != (char *)0x0) {
      pcVar3 = (char *)FUN_41dbf988(param_1,param_2,pcVar5);
      if (pcVar3 < pcVar5) {
        return pcVar3 + ((int)param_3 - (int)pcVar6);
      }
      pcVar6 = pcVar6 + -(int)pcVar3;
    }
    if (pcVar6 == (char *)0x0) {
      return param_3;
    }
    iVar2 = _IO_default_xsputn(param_1,param_2 + (int)pcVar5,pcVar6);
    return param_3 + (iVar2 - (int)pcVar6);
  }
  if (pcVar6 == (char *)0x0) {
    return (char *)0xffffffff;
  }
LAB_41dc07b2:
  return param_3 + -(int)pcVar6;
}
