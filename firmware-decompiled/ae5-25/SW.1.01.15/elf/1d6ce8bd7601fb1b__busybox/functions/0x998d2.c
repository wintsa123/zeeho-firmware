// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00086b34，操作全局量 LAB_00099904、LAB_000999dc，根据条件分支处理，包含循环遍历。
// 名称：FUN_000998d2
// 地址：0x998d2
// 组件：busybox
// 反编译器：Ghidra 12.2

uint FUN_000998d2(byte *param_1,uint param_2,int *param_3,int param_4)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  byte *pbVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint local_1c;
  int *piStack_18;

  if ((param_2 == 0) || (*param_1 == 0)) {
    *param_3 = 0;
    return 0;
  }
  uVar5 = 1;
  *param_3 = 1;
  bVar1 = *param_1;
  pbVar4 = param_1;
  if (bVar1 == 0x5c) {
    iVar6 = 0;
    if (param_1[1] == 0) goto LAB_00099904;
    if (-1 < param_4 << 0x1e) {
      iVar6 = 1;
      *param_3 = 2;
      pbVar4 = param_1 + 1;
      goto LAB_00099904;
    }
  }
  else {
    if (bVar1 == 0x5b) {
      if (1 < param_2) {
        if ((param_1[1] == 0x5e) || (param_1[1] == 0x21)) {
          if (param_2 == 2) {
            uVar5 = 2;
            goto LAB_000999dc;
          }
          uVar5 = 2;
        }
        if (param_1[uVar5] == 0x5d) {
          uVar5 = uVar5 + 1;
        }
        while (uVar5 < param_2) {
          bVar1 = param_1[uVar5];
          if (bVar1 == 0) {
            return 0x5b;
          }
          if (bVar1 == 0x5d) goto LAB_0009995c;
          uVar7 = uVar5;
          if ((((uVar5 + 1 < param_2) && (bVar2 = param_1[uVar5 + 1], bVar2 != 0)) &&
              (bVar1 == 0x5b)) &&
             (((byte)(bVar2 - 0x2e) < 0x10 &&
              ((int)((0x9001U >> (uint)(byte)(bVar2 - 0x2e)) << 0x1f) < 0)))) {
            uVar7 = uVar5 + 2;
            if (uVar7 < param_2) {
              if (param_1[uVar7] != 0) {
                uVar7 = uVar5 + 3;
              }
              pbVar4 = param_1 + uVar7;
              for (; uVar7 < param_2; uVar7 = uVar7 + 1) {
                if ((*pbVar4 == 0) || ((pbVar4[-1] == bVar2 && (*pbVar4 == 0x5d))))
                goto LAB_000999ac;
                pbVar4 = pbVar4 + 1;
              }
            }
            if (param_2 == uVar7) {
              return 0x5b;
            }
LAB_000999ac:
            if (param_1[uVar7] == 0) {
              return 0x5b;
            }
          }
          uVar5 = uVar7 + 1;
        }
      }
LAB_000999dc:
      if ((param_2 == uVar5) || (param_1[uVar5] == 0)) {
        return 0x5b;
      }
LAB_0009995c:
      *param_3 = uVar5 + 1;
      return 0xfffffffd;
    }
    if (bVar1 == 0x2a) {
      return 0xfffffffb;
    }
    if (bVar1 == 0x3f) {
      return 0xfffffffc;
    }
  }
  iVar6 = 0;
LAB_00099904:
  local_1c = (uint)*pbVar4;
  if ((char)*pbVar4 < 0) {
    local_1c = param_2;
    piStack_18 = param_3;
    iVar3 = FUN_00086b34(&local_1c,pbVar4,param_2,(int)(char)*pbVar4,param_1);
    if (iVar3 < 0) {
      local_1c = 0xfffffffe;
      *param_3 = 0;
    }
    else {
      *param_3 = iVar6 + iVar3;
    }
  }
  return local_1c;
}
