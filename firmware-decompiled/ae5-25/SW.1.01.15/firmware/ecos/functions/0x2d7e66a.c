// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02ddc03a，操作全局量 LAB_ram_02d7e89a、LAB_ram_02d7e8b6，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d7e66a
// 地址：0x2d7e66a
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d7e66a(int param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int unaff_gp;

  uVar3 = *(uint *)(param_1 + 0x10);
  if (uVar3 == 0x34363268) {
    return 5;
  }
  if (0x34363268 < uVar3) {
    if (uVar3 == 0x52563430) {
      return 1;
    }
    if (uVar3 < 0x52563431) {
      if (uVar3 == 0x34766964) {
        return 1;
      }
      if (uVar3 < 0x34766965) {
        if (uVar3 == 0x34504d52) {
          return 4;
        }
        if (uVar3 < 0x34504d53) {
          if (uVar3 == 0x34363278) {
            return 5;
          }
          if (uVar3 == 0x34504d46) {
            return 4;
          }
          return 1;
        }
        if (uVar3 == 0x34706d66) {
          return 4;
        }
        uVar1 = 0x34706d72;
      }
      else {
        if (uVar3 == 0x44495658) {
          return 4;
        }
        if (0x44495658 < uVar3) {
          if (uVar3 == 0x47504a4d) {
            return 7;
          }
          if (uVar3 == 0x52563330) {
            return 1;
          }
          uVar1 = 0x4745504a;
LAB_ram_02d7e89a:
          if (uVar3 == uVar1) {
            return 7;
          }
          return 1;
        }
        if (uVar3 == 0x41504a4d) {
          return 7;
        }
        uVar1 = 0x4356534d;
      }
      goto LAB_ram_02d7e8b6;
    }
    if (uVar3 == 0x64697678) {
      return 4;
    }
    if (uVar3 < 0x64697679) {
      if (uVar3 == 0x57465646) {
        return 4;
      }
      if (0x57465646 < uVar3) {
        if (uVar3 == 0x61706a6d) {
          return 7;
        }
        uVar1 = 0x63435641;
        goto LAB_ram_02d7e876;
      }
      if (uVar3 == 0x5334504d) {
        return 4;
      }
      uVar1 = 0x5634504d;
      goto LAB_ram_02d7e8b6;
    }
    if (uVar3 == 0x7334706d) {
      return 4;
    }
    if (uVar3 < 0x7334706e) {
      if (uVar3 == 0x6765706a) {
        return 7;
      }
      uVar1 = 0x67706a6d;
      goto LAB_ram_02d7e89a;
    }
    if (uVar3 == 0x78766933) {
      return 4;
    }
    if (uVar3 == 0x78766964) {
      return 1;
    }
    iVar2 = 0x76347000;
LAB_ram_02d7e8b2:
    uVar1 = iVar2 + 0x6d;
LAB_ram_02d7e8b6:
    if (uVar3 == uVar1) {
      return 4;
    }
    return 1;
  }
  if (uVar3 == 0x3267706d) {
    return 3;
  }
  if (uVar3 < 0x3267706e) {
    if (uVar3 == 0x314c4f43) {
      return 4;
    }
    if (0x314c4f43 < uVar3) {
      if (uVar3 != 0x31637677) {
        if (0x31637677 < uVar3) {
          if (uVar3 == 0x31766933) {
            return 4;
          }
          if (uVar3 == 0x3253344d) {
            return 4;
          }
          if (uVar3 == 0x3167706d) {
            return 3;
          }
          return 1;
        }
        if (uVar3 == 0x31564c46) {
          return 4;
        }
        uVar1 = 0x31637661;
LAB_ram_02d7e876:
        if (uVar3 == uVar1) {
          return 5;
        }
        return 1;
      }
      goto LAB_ram_02d7e8c2;
    }
    if (uVar3 == 0x30766933) {
      return 4;
    }
    if (uVar3 < 0x30766934) {
      return 1;
    }
    if (uVar3 == 0x31435641) {
      return 5;
    }
    uVar1 = 0x31435657;
  }
  else {
    if (uVar3 == 0x33363273) {
      return 4;
    }
    if (uVar3 < 0x33363274) {
      if (uVar3 == 0x3334504d) {
        return 4;
      }
      if (uVar3 < 0x3334504e) {
        if (uVar3 == 0x3273346d) {
          return 4;
        }
        uVar1 = 0x32766933;
        goto LAB_ram_02d7e8b6;
      }
      if (uVar3 == 0x33363248) {
        return 4;
      }
      if (uVar3 == 0x33363268) {
        return 4;
      }
      iVar2 = 0x33347000;
      goto LAB_ram_02d7e8b2;
    }
    if (uVar3 == 0x33766964) {
      return 1;
    }
    if (0x33766964 < uVar3) {
      if (uVar3 == 0x34363248) {
        return 5;
      }
      if (uVar3 == 0x34363258) {
        return 5;
      }
      if (uVar3 != 0x33766d77) {
        return 1;
      }
      goto LAB_ram_02d7e8c2;
    }
    if (uVar3 == 0x33564944) {
      return 1;
    }
    uVar1 = 0x33564d57;
  }
  if (uVar3 != uVar1) {
    return 1;
  }
LAB_ram_02d7e8c2:
  if (((*(uint *)(unaff_gp + 0x1f710) & 6) == 6) && (-1 < (int)*(uint *)(unaff_gp + 0x1f710))) {
    FUN_ram_02ddc03a(6);
    return 6;
  }
  FUN_ram_02ddc03a(1);
  return 1;
}
