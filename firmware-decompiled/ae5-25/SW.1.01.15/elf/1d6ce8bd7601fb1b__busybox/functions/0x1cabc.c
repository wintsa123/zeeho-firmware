// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009d060、FUN_000804c4、FUN_0009c6cc、FUN_00097a30、FUN_0008b864，使用字符串 "/proc/%u/smaps"，并访问全局量 LAB_0001cb8c，根据条件分支处理。
// 名称：FUN_0001cabc
// 地址：0x1cabc
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_0001cabc(undefined4 param_1,int *param_2,code *param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;
  char *pcVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  char *local_490;
  undefined1 auStack_48c [28];
  uint local_470;
  uint uStack_46c;
  int local_468;
  int local_464;
  int local_460;
  uint uStack_45c;
  undefined4 local_458;
  uint uStack_454;
  int local_450;
  uint uStack_44c;
  int local_448;
  undefined4 uStack_444;
  undefined4 local_440;
  uint uStack_43c;
  char acStack_438 [1044];

  FUN_0009d060(auStack_48c,"/proc/%u/smaps",param_1);
  iVar1 = FUN_000804c4(auStack_48c);
  if (iVar1 == 0) {
    uVar3 = 1;
  }
  else {
    uVar7 = 0;
    uVar8 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    iVar9 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    iVar10 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_470 = 0;
    local_460 = 0;
    local_458 = 0;
    local_450 = 0;
    local_448 = 0;
    local_440 = 0;
    uStack_46c = uVar8;
    local_468 = iVar9;
    local_464 = iVar10;
    uStack_45c = uVar8;
    uStack_454 = uVar8;
    uStack_44c = uVar8;
    uStack_444 = uVar8;
    uStack_43c = uVar8;
    while( true ) {
      iVar2 = FUN_0009c6cc(acStack_438,0x400,iVar1);
      if (iVar2 == 0) break;
      if (param_3 == (code *)0x0) {
LAB_0001cb8c:
        local_490 = (char *)FUN_00097a30(acStack_438,"Private_Dirty:");
        if (local_490 == (char *)0x0) {
          local_490 = (char *)FUN_00097a30(acStack_438,"Private_Clean:");
          if (local_490 == (char *)0x0) {
            local_490 = (char *)FUN_00097a30(acStack_438,"Shared_Dirty:");
            if (local_490 == (char *)0x0) {
              local_490 = (char *)FUN_00097a30(acStack_438,"Shared_Clean:");
              if (local_490 == (char *)0x0) {
                local_490 = (char *)FUN_0008b864(acStack_438,0x2d);
                if (local_490 != (char *)0x0) {
                  if (param_3 != (code *)0x0) {
                    if (uStack_44c != 0) {
                      (*param_3)(&local_470,param_4);
                    }
                    FUN_0008603c(uStack_43c);
                  }
                  uStack_45c = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
                  local_460 = 0;
                  local_458 = 0;
                  local_450 = 0;
                  local_448 = 0;
                  local_440 = 0;
                  *local_490 = ' ';
                  local_490 = acStack_438;
                  local_470 = uVar7;
                  uStack_46c = uVar8;
                  local_468 = iVar9;
                  local_464 = iVar10;
                  uStack_454 = uStack_45c;
                  uStack_44c = uStack_45c;
                  uStack_444 = uStack_45c;
                  uStack_43c = uStack_45c;
                  local_448 = FUN_0008fb86(&local_490);
                  iVar2 = FUN_0008fb86(&local_490);
                  pcVar4 = local_490;
                  uVar6 = (uint)(iVar2 - local_448) >> 10;
                  uStack_44c = uVar6;
                  FUN_0008ba74(&uStack_444,local_490,4);
                  FUN_0008fb50(pcVar4,4);
                  pcVar4 = (char *)FUN_000976f2();
                  local_490 = pcVar4;
                  iVar2 = FUN_00097a30(pcVar4,"/dev/");
                  if ((iVar2 == 0) || (iVar2 = FUN_0008b8ec(pcVar4,"/dev/zero\n"), iVar2 == 0)) {
                    if (uStack_444._1_1_ == 'w') {
                      *param_2 = *param_2 + uVar6;
                      local_470 = uVar6;
                    }
                    else if (uStack_444._1_1_ == '-') {
                      param_2[1] = param_2[1] + uVar6;
                      uStack_46c = uVar6;
                    }
                  }
                  iVar2 = FUN_0008b8ec(pcVar4,"[stack]\n");
                  if (iVar2 == 0) {
                    param_2[6] = uVar6 + param_2[6];
                  }
                  if (param_3 != (code *)0x0) {
                    pcVar5 = (char *)FUN_000976dc(pcVar4);
                    if (pcVar4 == pcVar5) {
                      pcVar4 = "  [ anon ]";
                    }
                    else {
                      *pcVar5 = '\0';
                      pcVar4 = local_490;
                    }
                    uStack_43c = FUN_00097514(pcVar4);
                  }
                  param_2[9] = param_2[9] + uStack_44c;
                }
              }
              else {
                local_490 = (char *)FUN_000976f2();
                local_468 = FUN_0008fb5e(&local_490);
                param_2[2] = local_468 + param_2[2];
              }
            }
            else {
              local_490 = (char *)FUN_000976f2();
              local_464 = FUN_0008fb5e(&local_490);
              param_2[3] = local_464 + param_2[3];
            }
          }
          else {
            local_490 = (char *)FUN_000976f2();
            local_460 = FUN_0008fb5e(&local_490);
            param_2[4] = local_460 + param_2[4];
          }
        }
        else {
          local_490 = (char *)FUN_000976f2();
          uStack_45c = FUN_0008fb5e(&local_490);
          param_2[5] = uStack_45c + param_2[5];
        }
      }
      else {
        local_490 = (char *)FUN_00097a30(acStack_438,&DAT_000a6008);
        if (local_490 == (char *)0x0) {
          local_490 = (char *)FUN_00097a30(acStack_438,"Swap:");
          if (local_490 == (char *)0x0) goto LAB_0001cb8c;
          local_490 = (char *)FUN_000976f2();
          local_450 = FUN_0008fb5e(&local_490);
          param_2[8] = local_450 + param_2[8];
        }
        else {
          local_490 = (char *)FUN_000976f2();
          uStack_454 = FUN_0008fb5e(&local_490);
          param_2[7] = uStack_454 + param_2[7];
        }
      }
    }
    FUN_0009c61e(iVar1);
    if (param_3 == (code *)0x0) {
      uVar3 = 0;
    }
    else {
      if (uStack_44c != 0) {
        (*param_3)(&local_470,param_4);
      }
      FUN_0008603c(uStack_43c);
      uVar3 = 0;
    }
  }
  return uVar3;
}
