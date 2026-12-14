// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000621e4、FUN_0006274c、FUN_00067164、FUN_000682d8、FUN_00065958，操作全局量 LAB_00068436、LAB_000685ae，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00068404
// 地址：0x68404
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

int FUN_00068404(int param_1,undefined4 param_2,int param_3,int param_4,int param_5,
                undefined4 param_6,undefined4 param_7,undefined4 param_8,byte param_9,char *param_10
                )

{
  int iVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  uint uVar4;
  bool bVar5;
  int local_dc;
  undefined1 auStack_d8 [192];

  puVar2 = (undefined1 *)(param_1 + 0x8cc);
  uVar4 = (uint)param_9;
  local_dc = param_1;
  if (param_3 == 0x2a) {
LAB_00068436:
    if (uVar4 == 1) {
      puVar2 = auStack_d8;
      iVar1 = FUN_000621e4(param_2,puVar2,param_4,param_3,param_6,param_7);
    }
    else {
      iVar1 = FUN_000621e4(param_2,puVar2,param_4,param_3,param_6,param_7);
    }
  }
  else {
    if (0x2a < param_3) {
      if (param_3 != 0x93) {
        return -0x3e1;
      }
      goto LAB_00068436;
    }
    if ((param_3 - 0x17U & 0xffffffef) != 0) {
      return -0x3e1;
    }
    puVar3 = auStack_d8;
    if (uVar4 != 1) {
      puVar3 = puVar2;
    }
    iVar1 = FUN_0006274c(param_2,puVar3,param_8,param_3);
    puVar2 = puVar3;
  }
  if (iVar1 != 0) {
    return iVar1;
  }
  iVar1 = *(int *)(puVar2 + 4);
  if (88000 < iVar1 - 8000U) {
    return -0x3d6;
  }
  if (7 < *(uint *)(puVar2 + 0x10)) {
    return -0x3d6;
  }
  if (2 < *(uint *)(puVar2 + 0x14)) {
    return -0x3d6;
  }
  if (param_3 != 0x2a) {
    if (param_3 < 0x2b) {
      if ((param_3 - 0x17U & 0xffffffef) != 0) {
        return -0x3d6;
      }
      bVar5 = iVar1 == 48000;
      if (iVar1 < 0xbb81) {
        bVar5 = param_4 == iVar1;
      }
      if (!bVar5) {
        return -0x3d6;
      }
      iVar1 = FUN_00067164(puVar2);
      if (param_5 == 0x3c0) {
        if (iVar1 != 0x40) {
          return -0x3d6;
        }
LAB_000685ae:
        if (*(int *)(puVar2 + 8) != 0xf) {
          return -0x3d6;
        }
      }
      else {
        if (param_5 < 0x3c1) {
          if (param_5 == 0x1e0) {
            if (iVar1 != 0x20) {
              return -0x3d6;
            }
            goto LAB_000685ae;
          }
          if (param_5 != 0x200) {
            return -0x3d6;
          }
          if (iVar1 != 0x20) {
            if (iVar1 != 0x40) {
              return -0x3d6;
            }
            if (*(int *)(puVar2 + 8) != 8) {
              return -0x3d6;
            }
            goto LAB_0006849c;
          }
          iVar1 = *(int *)(puVar2 + 8);
        }
        else {
          if (param_5 != 0x400) {
            return -0x3d6;
          }
          if (iVar1 != 0x40) {
            return -0x3d6;
          }
          iVar1 = *(int *)(puVar2 + 8);
        }
        if (iVar1 != 0x10) {
          return -0x3d6;
        }
      }
      goto LAB_0006849c;
    }
    if (param_3 != 0x93) {
      return -0x3d6;
    }
  }
  if (0xd881 < iVar1) {
    return -0x3d6;
  }
LAB_0006849c:
  iVar1 = 0;
  if (((param_9 & 1) == 0) &&
     (((-1 < (int)(uVar4 << 0x1e) || (*param_10 == '\0')) ||
      (iVar1 = FUN_000682d8(&local_dc,param_6), iVar1 == 0)))) {
    iVar1 = FUN_00065958(local_dc + 0x8cc,
                         local_dc + (short)(ushort)*(byte *)(local_dc + 0x15b0) * 0xc0 + 0x808);
    if (iVar1 != 0) {
      iVar1 = local_dc + (uint)*(byte *)(local_dc + 0x15b0) * 4;
      *(uint *)(iVar1 + 0x15cc) = *(uint *)(iVar1 + 0x15cc) | 0x80;
      if (*(int *)(local_dc + 0x8c8) == 0) {
        return -1000;
      }
      FUN_00065970();
      *(int *)(*(int *)(local_dc + 0x8c8) + 0x16c) =
           (short)(ushort)*(byte *)(local_dc + 0x15b1) * 0xc0 + 0x808 + local_dc;
    }
    *(undefined1 *)(local_dc + 0x98d) = 1;
    iVar1 = 0;
  }
  return iVar1;
}
