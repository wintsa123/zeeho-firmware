// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00097610、FUN_00080d04、FUN_000902a6、FUN_00080cf0、FUN_0001b184，使用字符串 "remote filename is too long"，并访问全局量 DAT_000d9228，根据条件分支处理。
// 名称：FUN_00068b64
// 地址：0x68b64
// 组件：busybox
// 反编译器：Ghidra 12.2

uint FUN_00068b64(undefined4 *param_1,undefined4 *param_2,char *param_3,int param_4,uint param_5,
                 uint param_6)

{
  undefined8 uVar1;
  undefined2 uVar2;
  undefined2 *puVar3;
  undefined2 *puVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  char *pcVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  undefined2 *puVar14;
  undefined4 *puVar15;
  bool bVar16;
  longlong lVar17;
  undefined4 *local_c0;
  uint local_b8;
  int local_ac;
  undefined4 local_98;
  undefined2 local_94;
  undefined1 auStack_90 [48];
  undefined8 local_60;

  uVar13 = param_6 + 4;
  puVar3 = (undefined2 *)FUN_00097610(uVar13);
  puVar4 = (undefined2 *)FUN_00097610(uVar13);
  local_98 = FUN_00080d04(*(undefined2 *)(param_2 + 1),2,0);
  FUN_000902a6();
  if (param_1 != (undefined4 *)0x0) {
    FUN_00080cf0(local_98,param_1 + 1,*param_1);
    FUN_0001b184(local_98,param_2 + 1,*param_2);
    if ((DAT_000d9228._3_1_ != '\0') || ((char)DAT_000d922c != '\0')) goto LAB_00068f0e;
    if (DAT_000d924c != 0) {
      FUN_000251a4();
    }
  }
  if ((int)(DAT_000d9a98 << 0x1e) < 0) {
    uVar7 = 0;
  }
  else if ((DAT_000d9a98 & 0x280) == 0x80) {
    uVar7 = 0x201;
  }
  else {
    uVar7 = 0x241;
  }
  puVar14 = puVar3 + 1;
  local_c0 = param_1;
  if (param_1 == (undefined4 *)0x0) {
    if ((*param_3 == '-') && (param_3[1] == '\0')) {
      local_b8 = DAT_000d9a98 & 1;
    }
    else {
      local_b8 = FUN_0009777e(param_3,uVar7);
    }
    uVar9 = DAT_000d9a98;
    iVar6 = FUN_0008b934(param_4);
    if (uVar13 <= iVar6 + 9U) {
LAB_00068ca8:
      param_5 = 0;
      FUN_000974ac("remote filename is too long");
LAB_00068cb0:
      return param_5 ^ 1;
    }
    iVar6 = (int)puVar14 + iVar6 + 1;
    FUN_0008b908(puVar14,param_4);
    FUN_0008b908(iVar6,"octet");
    uVar9 = 2 - (uVar9 & 1) & 0xffff;
    puVar14 = (undefined2 *)(iVar6 + 6);
    if ((param_6 != 0x200) || (param_5 != 0)) {
      if ((int)puVar3 + ((param_6 + 3) - (int)puVar14) < 0x2d) goto LAB_00068ca8;
      uVar12 = 1;
      if (param_6 != 0x200) goto LAB_00068d08;
      goto LAB_00068d24;
    }
    uVar13 = 0x204;
    uVar12 = 0;
LAB_00068dcc:
    uVar10 = 1;
  }
  else {
    local_b8 = FUN_00085074(param_3,uVar7,0x1b6);
    uVar1 = CONCAT44(DAT_000d9464,DAT_000d9460);
    if ((int)local_b8 < 0) {
      pcVar8 = "can\'t open file";
      DAT_000d9228._3_1_ = '\x01';
LAB_00068c14:
      FUN_0008b908(&DAT_000d922c,pcVar8);
LAB_00068f0e:
      if ((char)DAT_000d922c != '\0') {
        FUN_000974ac("%s",&DAT_000d922c);
      }
      uVar7 = local_98;
      DAT_000d9228._1_1_ = 5;
      iVar6 = FUN_0008b934(&DAT_000d922c);
      FUN_00080cbc(uVar7,&DAT_000d9228,iVar6 + 5,param_2 + 1,*param_2);
      return 1;
    }
    if (param_6 == 0x200) {
      if (param_5 == 0) {
        uVar13 = 0x204;
        uVar10 = ~DAT_000d9a98 & 1;
        goto LAB_00068c38;
      }
      uVar9 = 6;
      uVar12 = 0;
    }
    else {
      uVar9 = 6;
      uVar12 = 0;
LAB_00068d08:
      FUN_0008b908(puVar14,"blksize");
      iVar6 = FUN_0009d046(puVar14 + 4,6,"%d",param_6);
      puVar14 = (undefined2 *)((int)(puVar14 + 4) + iVar6 + 1);
LAB_00068d24:
      if (param_5 == 0) goto LAB_00068dcc;
    }
    FUN_0008b908(puVar14,"tsize");
    local_60 = 0;
    FUN_0008a2ac(local_b8,auStack_90);
    iVar6 = FUN_0009d060(puVar14 + 3,"%llu",(int)local_60,local_60._4_4_);
    DAT_000d9460 = (int)local_60;
    DAT_000d9464 = local_60._4_4_;
    if ((param_4 != 0) && (local_60._4_4_ != 0 || (int)local_60 != 0)) {
      FUN_0006752c();
    }
    uVar10 = 1;
    puVar14 = (undefined2 *)((int)(puVar14 + 3) + iVar6 + 1);
    param_5 = 0;
  }
  do {
    uVar2 = FUN_00099060(uVar9);
    *puVar3 = uVar2;
    local_ac = 0xc;
    iVar6 = 100;
LAB_00068d86:
    puVar15 = param_2 + 1;
    FUN_00080cbc(local_98,puVar3,(int)puVar14 - (int)puVar3,puVar15,*param_2);
    if (DAT_000d947c != 0) {
      FUN_000674dc();
    }
    if ((param_5 != 0) && (uVar9 == 4)) {
LAB_00068db2:
      param_5 = 1;
      goto LAB_00068cb0;
    }
LAB_00068dd4:
    do {
      local_94 = 1;
      iVar5 = FUN_0001c150(&local_98,1,iVar6);
      if (iVar5 == 0) goto LAB_00068e66;
      if (iVar5 != 1) goto LAB_00068cb0;
      if (local_c0 == (undefined4 *)0x0) {
        iVar5 = FUN_00099526(local_98,puVar4,uVar13,0,puVar15,param_2);
        if (iVar5 < 0) goto LAB_00068ec4;
        FUN_0001b184(local_98,puVar15,*param_2);
        local_c0 = (undefined4 *)0xffffffff;
      }
      else {
        iVar5 = FUN_00097164(local_98,puVar4,uVar13);
        if (iVar5 < 0) goto LAB_00068ec4;
      }
    } while (iVar5 < 4);
    uVar9 = FUN_00099510(*puVar4);
    uVar11 = FUN_00099510(puVar4[1]);
    if (uVar9 == 5) {
      if ((iVar5 == 4) || (*(char *)(puVar4 + 2) == '\0')) {
        if (uVar11 < 9) {
          puVar3 = (undefined2 *)FUN_00097996(&DAT_000b5448);
        }
        else {
          puVar3 = (undefined2 *)&DAT_000a750b;
        }
      }
      else {
        puVar3 = puVar4 + 2;
        *(undefined1 *)((int)puVar4 + (uVar13 - 1)) = 0;
      }
      FUN_000974ac("server error: (%u) %s",uVar11,puVar3);
      goto LAB_00068cb0;
    }
    if (uVar12 == 0) {
LAB_00068f9c:
      uVar1 = CONCAT44(DAT_000d9464,DAT_000d9460);
      if ((((int)(DAT_000d9a98 << 0x1f) < 0) && (uVar9 == 3)) && (uVar10 == uVar11)) {
        uVar12 = iVar5 - 4;
        uVar9 = FUN_000971dc(local_b8,puVar4 + 2,uVar12);
        uVar1 = CONCAT44(DAT_000d9464,DAT_000d9460);
        if (uVar12 != uVar9) {
          FUN_0008b908(&DAT_000d922c,"write error");
          DAT_000d9228._3_1_ = '\x03';
          goto LAB_00068f0e;
        }
        if (param_6 != uVar12) {
          param_5 = 1;
        }
        bVar16 = CARRY4(DAT_000d9458,uVar12);
        DAT_000d9458 = DAT_000d9458 + uVar12;
        DAT_000d945c = DAT_000d945c + ((int)uVar12 >> 0x1f) + (uint)bVar16;
        goto LAB_00068c38;
      }
      uVar12 = DAT_000d9a98 & 2;
      if (uVar12 != 0) {
        if ((uVar9 == 4) && ((uVar10 - 1 & 0xffff) == uVar11)) {
          if (param_5 != 0) goto LAB_00068db2;
          goto LAB_00068c38;
        }
        uVar12 = 0;
      }
      goto LAB_00068dd4;
    }
    if (uVar9 != 6) {
      if (param_6 == 0x200) {
        uVar13 = 0x204;
      }
      else {
        uVar13 = 0x204;
        param_6 = 0x200;
        FUN_000974ac("falling back to blocksize 512");
      }
      goto LAB_00068f9c;
    }
    iVar6 = FUN_00095ea4("blksize",puVar4 + 1,iVar5 + -2);
    if (iVar6 != 0) {
      param_6 = FUN_00068b2c(iVar6,param_6);
      if ((int)param_6 < 0) {
        DAT_000d9228._3_1_ = '\b';
        goto LAB_00068f0e;
      }
      uVar13 = param_6 + 4;
    }
    uVar1 = CONCAT44(DAT_000d9464,DAT_000d9460);
    if ((param_4 != 0) &&
       (uVar1 = CONCAT44(DAT_000d9464,DAT_000d9460), DAT_000d9464 == 0 && DAT_000d9460 == 0)) {
      iVar6 = FUN_00095ea4("tsize",puVar4 + 1,iVar5 + -2);
      uVar1 = CONCAT44(DAT_000d9464,DAT_000d9460);
      if (iVar6 != 0) {
        lVar17 = FUN_00096f7a(iVar6,0,10);
        DAT_000d9464 = (int)((ulonglong)lVar17 >> 0x20);
        DAT_000d9460 = (int)lVar17;
        uVar1 = 0;
        if (lVar17 != 0) {
          FUN_0006752c();
          uVar1 = CONCAT44(DAT_000d9464,DAT_000d9460);
        }
      }
    }
    if ((DAT_000d9a98 & 1) != 0) {
      uVar10 = 0;
    }
LAB_00068c38:
    DAT_000d9464 = (int)((ulonglong)uVar1 >> 0x20);
    DAT_000d9460 = (int)uVar1;
    uVar11 = uVar10 + 1 & 0xffff;
    uVar2 = FUN_00099060(uVar10);
    uVar12 = 0;
    uVar9 = 4;
    puVar3[1] = uVar2;
    puVar14 = puVar3 + 2;
    uVar10 = uVar11;
    if ((int)(DAT_000d9a98 << 0x1e) < 0) {
      uVar11 = FUN_00097188(local_b8,puVar14,param_6);
      if ((int)uVar11 < 0) {
LAB_00068ec4:
        pcVar8 = "read error";
        goto LAB_00068c14;
      }
      uVar9 = 3;
      if (param_6 != uVar11) {
        param_5 = 1;
      }
      puVar14 = (undefined2 *)((int)puVar14 + uVar11);
      bVar16 = CARRY4(DAT_000d9458,uVar11);
      DAT_000d9458 = DAT_000d9458 + uVar11;
      DAT_000d945c = DAT_000d945c + ((int)uVar11 >> 0x1f) + (uint)bVar16;
    }
  } while( true );
LAB_00068e66:
  local_ac = local_ac + -1;
  if (local_ac == 0) {
    FUN_00067504();
    FUN_000974ac("timeout");
    goto LAB_00068cb0;
  }
  iVar6 = iVar6 + (iVar6 >> 1);
  if (1999 < iVar6) {
    iVar6 = 2000;
  }
  goto LAB_00068d86;
}
