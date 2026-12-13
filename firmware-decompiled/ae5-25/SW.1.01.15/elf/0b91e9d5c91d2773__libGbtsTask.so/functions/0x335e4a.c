// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_00335e4a
// 地址：0x335e4a
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00335e4a(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  ushort local_48;
  ushort local_46;
  ushort local_44;
  ushort local_42;
  uint local_40 [8];

  iVar1 = FUN_00327b44();
  if (1 < iVar1) {
    uVar5 = *_DAT_0cb35e78;
    uVar2 = FUN_00327eec();
    uVar3 = FUN_00327b30();
    FUN_00328010(uVar5,0x1d5e88,uVar2,uVar3,0xf7b55e7d);
  }
  iVar1 = FUN_00327ef0();
  if (iVar1 == 0x8007) {
    iVar1 = FUN_00327b48();
    if (1 < iVar1) {
      uVar3 = *_DAT_06955e68;
      uVar2 = FUN_00327f68();
      FUN_00328010(uVar3,0x6975ebc,uVar2,0xf7a95eb4);
    }
    iVar1 = FUN_00327f68();
    if (iVar1 == 0) {
      return -1;
    }
    iVar1 = FUN_003282ac();
LAB_00336122:
    iVar4 = FUN_00335b3e();
    _DAT_c6ad6130 = iVar4;
    if (iVar4 != -1) {
      local_40[0] = 0;
      local_40[1] = 0;
      local_40[2] = 0;
      local_40[3] = 0;
      local_40[4] = 0;
      local_40[5] = 0;
      local_40[6] = 0;
      local_40[7] = 0;
      for (iVar4 = 0; iVar4 < 8; iVar4 = iVar4 + 1) {
        local_40[iVar4] = (uint)*(byte *)(iVar1 + iVar4);
      }
      iVar1 = FUN_00327eec();
      if (iVar1 == 0x800e) {
        local_46 = (short)local_40[5] + (short)(local_40[4] << 8);
        local_44 = (ushort)(local_40[2] << 8);
        local_42 = (short)local_40[0] + (short)(local_40[1] << 8);
        local_48 = (ushort)local_40[3];
      }
      else {
        local_48 = (short)local_40[1] + (short)(local_40[0] << 8);
        local_46 = (ushort)local_40[3] + (short)(local_40[2] << 8);
        local_44 = (short)local_40[5] + (short)(local_40[4] << 8);
        local_42 = (short)local_40[7] + (short)(local_40[6] << 8);
      }
      _DAT_ec236236 = (uint)(local_42 >> 8) + (local_42 & 0xff) * 0x100;
      _DAT_ec23622e =
           (uint)local_48 * 0x10000 + (uint)(local_44 >> 8) * 0x1000000 +
           (uint)(local_46 >> 8) * 0x100 + (uint)(byte)local_46;
      iVar1 = FUN_00327b44();
      if (1 < iVar1) {
                    /* WARNING: Subroutine does not return */
        FUN_0032800c(*_DAT_0cb35e78,0xf46d6248,local_42 & 0xff,(uint)(local_42 >> 8),
                     (uint)(local_44 >> 8),(uint)local_48,(uint)(local_46 >> 8),(uint)(byte)local_46
                     ,_DAT_c5b96230,0xc5b9621e);
      }
      _DAT_c5956288 = FUN_003280e4();
      iVar1 = FUN_00327b48();
      if (1 < iVar1) {
        uVar3 = *_DAT_06955e68;
        uVar2 = FUN_003280e4();
                    /* WARNING: Subroutine does not return */
        FUN_0032800c(uVar3,0xc5436266,uVar2,0xfc71626c);
      }
      FUN_00335d9e();
      FUN_00335dca();
      FUN_00335dea();
      FUN_00335e16();
      FUN_00327af0(50000);
      FUN_00335e2e();
      FUN_00327af4(100000);
      FUN_00327f34(_DAT_eb8562a6);
      _DAT_eb8562a6 = 0xffffffff;
      FUN_00327af0(100000);
      iVar1 = FUN_00327b44();
      if (iVar1 < 1) {
        iVar4 = 0;
      }
      else {
        FUN_00328010(*_DAT_0cd75e6c,0xf43962c0,0xeb8562c8);
        iVar4 = 0;
      }
    }
    return iVar4;
  }
  iVar1 = FUN_00327eec();
  if (iVar1 == 0x800e) {
    iVar1 = FUN_00327fe8();
    goto LAB_00336122;
  }
  iVar1 = FUN_00327b44();
  if (iVar1 < 1) {
    return -1;
  }
  uVar2 = *_DAT_faed5e68;
  iVar1 = FUN_00327ef0();
  if (iVar1 == 0x8203) {
    uVar3 = 0xf4c1604a;
    goto LAB_00336104;
  }
  if (iVar1 < 0x8204) {
    if (iVar1 == 0x800d) {
      uVar3 = 0xf4e16092;
      goto LAB_00336104;
    }
    if (iVar1 < 0x800e) {
      if (iVar1 == 0x8007) {
        uVar3 = 0xf4c96068;
        goto LAB_00336104;
      }
      if (iVar1 < 0x8008) {
        if (iVar1 == 0x8001) {
          uVar3 = 0xfdc3610a;
          goto LAB_00336104;
        }
        if (iVar1 == 0x8002) {
          uVar3 = 0xf4bd603e;
          goto LAB_00336104;
        }
        if (iVar1 == 0x8000) {
          uVar3 = 0xf4ad6034;
          goto LAB_00336104;
        }
      }
      else {
        if (iVar1 == 0x8009) {
          uVar3 = 0xf4cd6074;
          goto LAB_00336104;
        }
        if (iVar1 < 0x8009) {
          uVar3 = 0xf4cd606e;
          goto LAB_00336104;
        }
        if (iVar1 == 0x800a) {
          uVar3 = 0xf4d1607a;
          goto LAB_00336104;
        }
        if (iVar1 == 0x800c) {
          uVar3 = 0xf4dd608c;
          goto LAB_00336104;
        }
      }
    }
    else {
      if (iVar1 == 0x8101) {
        uVar3 = 0xf51d60e6;
        goto LAB_00336104;
      }
      if (iVar1 < 0x8102) {
        if (iVar1 == 0x800f) {
          uVar3 = 0xf4e5609e;
          goto LAB_00336104;
        }
        if (iVar1 < 0x800f) {
          uVar3 = 0xf4e16098;
          goto LAB_00336104;
        }
        if (iVar1 == 0x80f1) {
          uVar3 = 0xf51160e0;
          goto LAB_00336104;
        }
      }
      else {
        if (iVar1 == 0x8103) {
          uVar3 = 0xf51d60ec;
          goto LAB_00336104;
        }
        if (iVar1 < 0x8103) {
          uVar3 = 0xf4e560a4;
          goto LAB_00336104;
        }
        if (iVar1 == 0x8201) {
          uVar3 = 0xf4dd6086;
          goto LAB_00336104;
        }
        if (iVar1 == 0x8202) {
          uVar3 = 0xf4c56056;
          goto LAB_00336104;
        }
      }
    }
  }
  else {
    if (iVar1 == 0x8411) {
      uVar3 = 0xf4ed60b0;
      goto LAB_00336104;
    }
    if (iVar1 < 0x8412) {
      if (iVar1 == 0x8207) {
        uVar3 = 0xf4c96062;
        goto LAB_00336104;
      }
      if (iVar1 < 0x8208) {
        if (iVar1 == 0x8205) {
          uVar3 = 0xf4d16080;
        }
        else if (iVar1 < 0x8206) {
          uVar3 = 0xf4c16050;
        }
        else {
          uVar3 = 0xf4c5605c;
        }
        goto LAB_00336104;
      }
      if (iVar1 == 0x8302) {
        uVar3 = 0xf4fd60c2;
        goto LAB_00336104;
      }
      if (iVar1 < 0x8303) {
        if (iVar1 == 0x8301) {
          uVar3 = 0xf4f960bc;
          goto LAB_00336104;
        }
      }
      else {
        if (iVar1 == 0x8303) {
          uVar3 = 0xf4fd60c8;
          goto LAB_00336104;
        }
        if (iVar1 == 0x8410) {
          uVar3 = 0xf4ed60aa;
          goto LAB_00336104;
        }
      }
    }
    else {
      if (iVar1 == 0x8416) {
        uVar3 = 0xf51160da;
        goto LAB_00336104;
      }
      if (iVar1 < 0x8417) {
        if (iVar1 == 0x8414) {
          uVar3 = 0xf50560ce;
          goto LAB_00336104;
        }
        if (0x8414 < iVar1) {
          uVar3 = 0xf50560d4;
          goto LAB_00336104;
        }
        if (iVar1 == 0x8412) {
          uVar3 = 0xf4f960b6;
          goto LAB_00336104;
        }
      }
      else {
        if (iVar1 == 0x8601) {
          uVar3 = 0xf52160f2;
          goto LAB_00336104;
        }
        if (iVar1 < 0x8602) {
          if (iVar1 == 0x8501) {
            uVar3 = 0xf4bd6044;
            goto LAB_00336104;
          }
        }
        else {
          if (iVar1 == 0x8701) {
            uVar3 = 0xf52160f8;
            goto LAB_00336104;
          }
          if (iVar1 == 0x8702) {
            uVar3 = 0xf53160fe;
            goto LAB_00336104;
          }
        }
      }
    }
  }
  uVar3 = 0xf5316104;
LAB_00336104:
  FUN_00328010(uVar2,0xf561611c,0xee3d6644,uVar3,0xee3d610e);
  return -1;
}
