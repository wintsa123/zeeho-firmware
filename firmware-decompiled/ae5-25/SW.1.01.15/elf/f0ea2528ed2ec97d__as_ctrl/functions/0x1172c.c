// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 AudioCreator::createAudioMixerSetting、strcmp、strtol、strtod、printf，使用字符串 "upmix"，并访问全局量 LAB_00011848，根据条件分支处理。
// 名称：FUN_0001172c
// 地址：0x1172c
// 组件：as_ctrl
// 反编译器：Ghidra 12.2

void FUN_0001172c(int param_1,int param_2)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  long lVar4;
  char *pcVar5;
  code *pcVar6;
  double dVar7;
  undefined1 local_1c;
  int local_18;
  byte local_14;
  byte local_13;
  byte local_12;
  undefined1 local_11;

  piVar2 = (int *)AudioCreator::createAudioMixerSetting();
  if (param_1 == 4) {
    pcVar5 = *(char **)(param_2 + 8);
    iVar3 = strcmp(pcVar5,"upmix");
    if (iVar3 == 0) {
      pcVar6 = *(code **)*piVar2;
      lVar4 = strtol(*(char **)(param_2 + 0xc),(char **)0x0,10);
      (*pcVar6)(piVar2,lVar4);
      (**(code **)(*piVar2 + 0x30))(piVar2);
      return;
    }
    iVar3 = strcmp(pcVar5,"gps");
    if (iVar3 == 0) {
      pcVar6 = *(code **)(*piVar2 + 4);
      lVar4 = strtol(*(char **)(param_2 + 0xc),(char **)0x0,10);
      (*pcVar6)(piVar2,lVar4);
      goto LAB_00011848;
    }
    iVar3 = strcmp(pcVar5,"rearfront");
    if (iVar3 == 0) {
      lVar4 = strtol(*(char **)(param_2 + 0xc),(char **)0x0,10);
      if (lVar4 == 0) {
        (**(code **)(*piVar2 + 0x20))(piVar2,0);
      }
      else {
        (**(code **)(*piVar2 + 0x20))(piVar2,1);
      }
      goto LAB_00011848;
    }
  }
  else if (param_1 == 9) {
    pcVar5 = *(char **)(param_2 + 8);
    iVar3 = strcmp(pcVar5,"gps");
    if (iVar3 == 0) {
      iVar3 = strcmp(*(char **)(param_2 + 0xc),"gain");
      if (iVar3 == 0) {
        dVar7 = strtod(*(char **)(param_2 + 0x10),(char **)0x0);
        local_18 = (uint)(0.0 < dVar7) * (int)(longlong)dVar7;
        dVar7 = strtod(*(char **)(param_2 + 0x14),(char **)0x0);
        local_14 = (0.0 < dVar7) * (char)(longlong)dVar7;
        dVar7 = strtod(*(char **)(param_2 + 0x18),(char **)0x0);
        local_13 = (0.0 < dVar7) * (char)(longlong)dVar7;
        dVar7 = strtod(*(char **)(param_2 + 0x1c),(char **)0x0);
        local_12 = (0.0 < dVar7) * (char)(longlong)dVar7;
        dVar7 = strtod(*(char **)(param_2 + 0x20),(char **)0x0);
        uVar1 = (uint)(0.0 < dVar7) * (int)(longlong)dVar7;
        local_1c = (undefined1)uVar1;
        local_11 = local_1c;
        printf("gain tag=%d l2l=%d l2r=%d r2l=%d r2r=%d\n",local_18,(uint)local_14,(uint)local_13,
               (uint)local_12,uVar1 & 0xff);
        (**(code **)(*piVar2 + 8))(piVar2,&local_18);
        goto LAB_00011848;
      }
    }
    else {
      iVar3 = strcmp(pcVar5,"alter");
      if ((iVar3 == 0) && (iVar3 = strcmp(*(char **)(param_2 + 0xc),"gain"), iVar3 == 0)) {
        dVar7 = strtod(*(char **)(param_2 + 0x10),(char **)0x0);
        local_18 = (uint)(0.0 < dVar7) * (int)(longlong)dVar7;
        dVar7 = strtod(*(char **)(param_2 + 0x14),(char **)0x0);
        local_14 = (0.0 < dVar7) * (char)(longlong)dVar7;
        dVar7 = strtod(*(char **)(param_2 + 0x18),(char **)0x0);
        local_13 = (0.0 < dVar7) * (char)(longlong)dVar7;
        dVar7 = strtod(*(char **)(param_2 + 0x1c),(char **)0x0);
        local_12 = (0.0 < dVar7) * (char)(longlong)dVar7;
        dVar7 = strtod(*(char **)(param_2 + 0x20),(char **)0x0);
        uVar1 = (uint)(0.0 < dVar7) * (int)(longlong)dVar7;
        local_1c = (undefined1)uVar1;
        local_11 = local_1c;
        printf("gain tag=%d l2l=%d l2r=%d r2l=%d r2r=%d\n",local_18,(uint)local_14,(uint)local_13,
               (uint)local_12,uVar1 & 0xff);
        (**(code **)(*piVar2 + 0x18))(piVar2,&local_18);
        goto LAB_00011848;
      }
    }
  }
  else if ((param_1 == 5) && (iVar3 = strcmp(*(char **)(param_2 + 8),"hwalter"), iVar3 == 0)) {
    dVar7 = strtod(*(char **)(param_2 + 0xc),(char **)0x0);
    iVar3 = (uint)(0.0 < dVar7) * (int)(longlong)dVar7;
    dVar7 = strtod(*(char **)(param_2 + 0x10),(char **)0x0);
    printf("setHwAlternativeAudioMixerWithMain ch:%d enable(%d)\n",iVar3,(uint)(dVar7 != 0.0));
    (**(code **)(*piVar2 + 0x24))(piVar2,iVar3,(uint)(dVar7 != 0.0));
    (**(code **)(*piVar2 + 0x30))(piVar2);
    return;
  }
  puts("usage: as_ctrl mixer upmix mode");
  puts("\t   as_ctrl mixer gps mode");
  puts("\t   as_ctrl mixer gps gain tag l2l l2r r2l r2r[0,100]");
  puts("\t   as_ctrl mixer alter gain tag l2l l2r r2l r2r[0,100]");
  puts("\t   as_ctrl mixer rearfront mix[0/1]");
  puts("\t   as_ctrl mixer hwalter channel[0|1|2] mixer[0|1]");
  if (piVar2 == (int *)0x0) {
    return;
  }
LAB_00011848:
  (**(code **)(*piVar2 + 0x30))(piVar2);
  return;
}
