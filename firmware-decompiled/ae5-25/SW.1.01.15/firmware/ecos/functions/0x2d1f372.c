// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_ram_02e6869e、FUN_ram_02dcd130、FUN_ram_02dcbb6c、FUN_ram_02dcc15e、FUN_ram_02dcbe9e，使用字符串 " DEC Linux -> eCOS IPC Arg is Null Ptr ! "，并访问全局量 LAB_ram_02d1f51e，根据条件分支处理。
// 名称：FUN_ram_02d1f372
// 地址：0x2d1f372
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d1f372(uint *param_1)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;

  if (param_1 == (uint *)0x0) {
    FUN_ram_02e6869e("\n\n\n\nDEC Linux -> eCOS IPC Arg is Null Ptr !\n");
    return 1;
  }
  uVar3 = *param_1;
  if (uVar3 == 0x1013) {
    uVar3 = FUN_ram_02dcd130(param_1,0x21c);
    goto LAB_ram_02d1f51e;
  }
  if (uVar3 < 0x1014) {
    if (uVar3 == 0x1009) {
      uVar3 = FUN_ram_02dcbb6c(param_1[2],param_1[4],param_1[5],param_1[6],param_1[7]);
LAB_ram_02d1f51e:
      param_1[1] = uVar3;
      return 0;
    }
    if (0x1009 < uVar3) {
      if (uVar3 == 0x100d) {
        uVar3 = FUN_ram_02dcc15e(param_1[2],(short)param_1[4]);
      }
      else if (uVar3 < 0x100e) {
        if (uVar3 == 0x100b) {
          uVar3 = FUN_ram_02dcbe9e(param_1[2],0);
        }
        else if (uVar3 < 0x100c) {
          uVar3 = FUN_ram_02dcbc0e(param_1[2]);
        }
        else {
          uVar3 = FUN_ram_02dcbef2(param_1[2],param_1 + 4,param_1 + 0x10);
        }
      }
      else if (uVar3 == 0x100f) {
        uVar3 = FUN_ram_02dcc218(param_1[2],(char)param_1[4]);
      }
      else if (uVar3 < 0x100f) {
        uVar3 = FUN_ram_02dcc1b8(param_1[2]);
      }
      else if (uVar3 == 0x1010) {
        uVar3 = FUN_ram_02dcc226(param_1[2]);
      }
      else {
        if (uVar3 != 0x1012) goto LAB_ram_02d1f70a;
        uVar3 = FUN_ram_02dcc30a();
      }
      goto LAB_ram_02d1f51e;
    }
    if (uVar3 == 0x1004) {
      uVar3 = FUN_ram_02dcb368(param_1[2],param_1 + 4,param_1 + 0x10);
      goto LAB_ram_02d1f51e;
    }
    if (0x1004 < uVar3) {
      if (uVar3 == 0x1006) {
        uVar3 = FUN_ram_02dcba0a(param_1[2]);
      }
      else if (uVar3 < 0x1006) {
        uVar3 = FUN_ram_02dcb9cc(param_1[2]);
      }
      else if (uVar3 == 0x1007) {
        uVar3 = FUN_ram_02dcba88(param_1[2],param_1[4],param_1 + 6,param_1[5]);
      }
      else {
        if (uVar3 != 0x1008) goto LAB_ram_02d1f70a;
        uVar3 = FUN_ram_02dcba48(param_1[2],0x1013,param_1[4],param_1[5]);
      }
      goto LAB_ram_02d1f51e;
    }
    if (uVar3 != 0x1002) {
      if (0x1002 < uVar3) {
        uVar3 = param_1[4];
        if (uVar3 == 0) {
          FUN_ram_02e6869e("use ecos memory alloctor and pstParam->stParam.pBitStreamAddr should be NULL(%p)\n"
                           ,0);
        }
        else {
          uVar2 = FUN_ram_02d19e24();
          param_1[4] = uVar2;
        }
        uVar2 = FUN_ram_02dca554(param_1 + 4,param_1 + 2);
        param_1[1] = uVar2;
        if (uVar3 == 0) {
          uVar3 = FUN_ram_02d19e58(param_1[4]);
          param_1[4] = uVar3;
          FUN_ram_02e6869e("addr=%p\n",uVar3);
          return 0;
        }
        return 0;
      }
      if (uVar3 != 0x1001) {
LAB_ram_02d1f70a:
        param_1[1] = 0xff;
        FUN_ram_02e6869e("Default eCMD [%d]\n",uVar3);
        return 1;
      }
      uVar3 = FUN_ram_02dca4ec();
      goto LAB_ram_02d1f51e;
    }
    FUN_ram_02d10b6c(param_1 + 4,0,0x20);
    uVar1 = FUN_ram_02dca52a();
  }
  else {
    if (uVar3 == 0x101c) {
      uVar3 = FUN_ram_02dce564(param_1[4]);
      goto LAB_ram_02d1f51e;
    }
    if (0x101c < uVar3) {
      if (uVar3 == 0x1021) {
        uVar3 = FUN_ram_02dce702(param_1[4],(short)param_1[5],*(undefined2 *)((int)param_1 + 0x16),
                                 (short)param_1[6],*(undefined1 *)((int)param_1 + 0x1a));
        goto LAB_ram_02d1f51e;
      }
      if (uVar3 < 0x1022) {
        if (uVar3 == 0x101f) {
          uVar3 = FUN_ram_02dcde68(param_1[4],param_1[5],param_1[6],param_1[7],param_1[8]);
        }
        else if (uVar3 < 0x1020) {
          if (uVar3 != 0x101d) goto LAB_ram_02d1f70a;
          uVar3 = FUN_ram_02dce6a6();
        }
        else {
          uVar3 = FUN_ram_02dce6b0(param_1[4],(char)param_1[5],*(undefined1 *)((int)param_1 + 0x15))
          ;
        }
        goto LAB_ram_02d1f51e;
      }
      if (uVar3 == 0x1023) {
        uVar3 = FUN_ram_02dce792(param_1[4],param_1 + 5,(int)param_1 + 0x16,param_1 + 6,
                                 (int)param_1 + 0x1a);
        goto LAB_ram_02d1f51e;
      }
      if (uVar3 < 0x1023) {
        uVar3 = FUN_ram_02dce738(param_1[4],param_1 + 5,(int)param_1 + 0x15);
        goto LAB_ram_02d1f51e;
      }
      if (uVar3 == 0x2001) {
        uVar3 = FUN_ram_02dcc31e((char)param_1[4]);
        goto LAB_ram_02d1f51e;
      }
      if (uVar3 != 0x2002) goto LAB_ram_02d1f70a;
      uVar3 = FUN_ram_02dcc32c();
      param_1[5] = uVar3;
      goto LAB_ram_02d1f636;
    }
    if (uVar3 == 0x1017) {
      uVar3 = FUN_ram_02dcdcfe(param_1[4],param_1[5],param_1[6],param_1[7],param_1[8]);
      goto LAB_ram_02d1f51e;
    }
    if (0x1017 < uVar3) {
      if (uVar3 == 0x1019) {
        uVar3 = FUN_ram_02dce298(param_1[4],param_1 + 5);
      }
      else if (uVar3 < 0x1019) {
        uVar3 = FUN_ram_02dcdf08(param_1[4],param_1 + 5);
      }
      else if (uVar3 == 0x101a) {
        uVar3 = FUN_ram_02dce38c(param_1[4],param_1 + 5,param_1 + 6,param_1[7],param_1[8]);
      }
      else {
        if (uVar3 != 0x101b) goto LAB_ram_02d1f70a;
        uVar3 = FUN_ram_02dce472(param_1[4],param_1[5],param_1 + 6,param_1 + 7,param_1 + 8,
                                 param_1 + 9);
      }
      goto LAB_ram_02d1f51e;
    }
    if (uVar3 != 0x1015) {
      if (uVar3 < 0x1016) {
        uVar3 = FUN_ram_02dcda14();
      }
      else {
        uVar3 = FUN_ram_02dcda36(param_1[5],param_1[6],param_1 + 4);
      }
      goto LAB_ram_02d1f51e;
    }
    FUN_ram_02d10b6c(param_1 + 4,0,0x20);
    uVar1 = FUN_ram_02dcda26();
  }
  FUN_ram_02e6c0e8(param_1 + 4,uVar1);
LAB_ram_02d1f636:
  param_1[1] = 0;
  return 0;
}
