// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000149a8、FUN_0001412c、FUN_0001417c、FUN_0001453c，操作全局量 LAB_00014a0e、LAB_00014bc0，根据条件分支处理，包含循环遍历。
// 名称：FUN_00014a00
// 地址：0x14a00
// 组件：libnss_db-2.30.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00014a00(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  bool bVar6;
  int local_24 [2];

  bVar6 = false;
LAB_00014a0e:
  do {
    while( true ) {
      while( true ) {
        while( true ) {
          uVar2 = FUN_000149a8(param_2);
          if (uVar2 == 0xb0) {
            if (bVar6) {
              return 0;
            }
            FUN_0001412c(param_1,0,0xe,0,local_24);
            FUN_0001417c(param_1,0,0xf,0,local_24);
            return 0;
          }
          if ((int)(uVar2 << 0x18) < 0) break;
          FUN_0001412c(param_1,0,0xd,0,local_24);
          iVar3 = (uVar2 & 0x3f) * 4 + 4;
          if ((int)(uVar2 << 0x19) < 0) {
            iVar3 = -iVar3;
          }
          local_24[0] = local_24[0] + iVar3;
          FUN_0001417c(param_1,0,0xd,0,local_24);
        }
        uVar4 = uVar2 & 0xf0;
        if (uVar4 != 0x80) break;
        uVar4 = FUN_000149a8(param_2);
        uVar4 = uVar4 | uVar2 << 8;
        if (uVar4 == 0x8000) {
          return 9;
        }
        uVar4 = uVar4 << 4;
        iVar3 = FUN_0001453c(param_1,0,uVar4 & 0xffff);
        if (iVar3 != 0) {
          return 9;
        }
        if ((uVar4 & 0x8000) != 0) {
          bVar6 = true;
        }
      }
      if (uVar4 != 0x90) break;
      if ((uVar2 & 0xd) == 0xd) {
        return 9;
      }
      FUN_0001412c(param_1,0,uVar2 & 0xf,0,local_24);
      FUN_0001417c(param_1,0,0xd,0,local_24);
    }
    if (uVar4 == 0xa0) {
      uVar4 = 0xff0 >> (~uVar2 & 7) & 0xff0;
      if ((int)(uVar2 << 0x1c) < 0) {
        uVar4 = uVar4 | 0x4000;
      }
      iVar3 = FUN_0001453c(param_1,0,uVar4);
    }
    else if (uVar4 == 0xb0) {
      if (uVar2 == 0xb1) {
        uVar2 = FUN_000149a8(param_2);
        if (uVar2 == 0) {
          return 9;
        }
        uVar5 = 0;
        if ((uVar2 & 0xf0) != 0) {
          return 9;
        }
LAB_00014bc0:
        iVar3 = FUN_0001453c(param_1,uVar5,uVar2);
      }
      else {
        if (uVar2 == 0xb2) {
          FUN_0001412c(param_1,0,0xd,0,local_24);
          uVar4 = FUN_000149a8(param_2);
          uVar2 = 2;
          while ((int)(uVar4 << 0x18) < 0) {
            uVar1 = uVar2 & 0xff;
            uVar2 = uVar2 + 7;
            local_24[0] = ((uVar4 & 0x7f) << uVar1) + local_24[0];
            uVar4 = FUN_000149a8(param_2);
          }
          local_24[0] = ((uVar4 & 0x7f) << (uVar2 & 0xff)) + local_24[0] + 0x204;
          FUN_0001417c(param_1,0,0xd,0,local_24);
          goto LAB_00014a0e;
        }
        if (uVar2 == 0xb3) {
          uVar2 = FUN_000149a8(param_2);
          uVar5 = 1;
          goto LAB_00014be4;
        }
        if ((uVar2 & 0xfc) == 0xb4) {
          return 9;
        }
        uVar5 = 1;
LAB_00014a4a:
        iVar3 = FUN_0001453c(param_1,1,(uVar2 & 7) + 1 | 0x80000,uVar5);
      }
    }
    else {
      if (uVar4 != 0xc0) {
        if ((uVar2 & 0xf8) != 0xd0) {
          return 9;
        }
        uVar5 = 5;
        goto LAB_00014a4a;
      }
      if (uVar2 == 0xc6) {
        uVar2 = FUN_000149a8(param_2);
        uVar5 = 3;
LAB_00014be4:
        uVar2 = (uVar2 & 0xf0) << 0xc | (uVar2 & 0xf) + 1;
        goto LAB_00014bc0;
      }
      if (uVar2 == 199) {
        uVar2 = FUN_000149a8(param_2);
        if (uVar2 == 0) {
          return 9;
        }
        if ((uVar2 & 0xf0) != 0) {
          return 9;
        }
        iVar3 = FUN_0001453c(param_1,4,uVar2);
      }
      else if ((uVar2 & 0xf8) == 0xc0) {
        iVar3 = FUN_0001453c(param_1,3,(uVar2 & 0xf) + 1 | 0xa0000);
      }
      else if (uVar2 == 200) {
        uVar2 = FUN_000149a8(param_2);
        iVar3 = FUN_0001453c(param_1,1,(uVar2 & 0xf) + 1 | ((uVar2 & 0xf0) + 0x10) * 0x1000,5);
      }
      else {
        if (uVar2 != 0xc9) {
          return 9;
        }
        uVar2 = FUN_000149a8(param_2);
        iVar3 = FUN_0001453c(param_1,1,(uVar2 & 0xf) + 1 | (uVar2 & 0xf0) << 0xc,5);
      }
    }
    if (iVar3 != 0) {
      return 9;
    }
  } while( true );
}
