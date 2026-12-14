// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_4156ad98、FUN_414dc9cc、FUN_414dac86、QString::reallocData、QString::clear，使用字符串 "')) && (cVar1 != ',')); param_2 = param_2 + 1…"，并访问全局量 LAB_4156c20e，根据条件分支处理。
// 名称：FUN_4156c1e8
// 地址：0x4156c1e8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_4156c1e8(int *param_1,int param_2,int param_3,QString *param_4,undefined4 *param_5,
                int *param_6)

{
  char cVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  char *pcVar5;
  char *pcVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  uint *puVar10;
  int iVar11;
  int iVar12;
  ushort *puVar13;
  uint uVar14;
  int local_3c;
  undefined4 local_2c [2];

  bVar2 = false;
  local_3c = 0;
LAB_4156c20e:
  do {
    if (param_3 <= param_2) {
LAB_4156c45e:
      if (!bVar2) {
        FUN_4156ad98(param_4);
      }
      if (local_3c != 0) {
        FUN_414dc9cc(param_5,param_4);
      }
      return local_3c;
    }
    cVar1 = *(char *)(*param_1 + param_2 + *(int *)(*param_1 + 0xc));
    if ((cVar1 != ' ') && (cVar1 != '\t')) {
      bVar3 = false;
      iVar11 = param_2;
LAB_4156c300:
      iVar9 = *param_1;
      param_2 = iVar11 + 1;
      iVar4 = *(int *)(iVar9 + 0xc);
      iVar7 = iVar9 + iVar11 + iVar4;
      cVar1 = *(char *)(iVar9 + iVar11 + iVar4);
      if (cVar1 == ',') {
        if (!bVar3) {
          if (!bVar2) {
            FUN_4156ad98(param_4,0x2c,iVar7);
          }
          if (local_3c == 0) {
            local_2c[0] = *param_5;
            *param_5 = QListData::shared_null;
            FUN_414dac86(local_2c);
            puVar10 = *(uint **)param_4;
            if ((1 < *puVar10) || (puVar10[1] + 1 < (puVar10[2] & 0x7fffffff))) {
              QString::reallocData(param_4,puVar10[1] + 1,false);
            }
            iVar11 = *(int *)param_4;
            if (*(char *)(iVar11 + 0xb) < '\0') {
              *(byte *)(iVar11 + 0xb) = *(byte *)(iVar11 + 0xb) & 0x7f;
            }
          }
          FUN_414dc9cc(param_5,param_4);
          QString::clear();
          local_3c = 1;
          bVar2 = bVar3;
          goto LAB_4156c20e;
        }
LAB_4156c3a4:
        for (; (((param_2 < param_3 && (cVar1 = *(char *)(iVar9 + iVar4 + param_2), cVar1 != '\\'))
                && (cVar1 != '\"')) && (cVar1 != ',')); param_2 = param_2 + 1) {
        }
        if (param_6 == (int *)0x0) {
          iVar4 = *(int *)(*(int *)param_4 + 4);
          QString::resize(param_4,(param_2 - iVar11) + iVar4);
          puVar10 = *(uint **)param_4;
          if ((1 < *puVar10) || (puVar10[3] != 0x10)) {
            QString::reallocData(param_4,puVar10[1] + 1,false);
          }
          puVar13 = (ushort *)(*(int *)(*(int *)param_4 + 0xc) + iVar4 * 2 + *(int *)param_4);
          for (; iVar11 < param_2; iVar11 = iVar11 + 1) {
            *puVar13 = (ushort)*(byte *)(*param_1 + iVar11 + *(int *)(*param_1 + 0xc));
            puVar13 = puVar13 + 1;
          }
        }
        else {
          (**(code **)(*param_6 + 0xc))((QString *)local_2c,param_6,iVar7,param_2 - iVar11,0);
          QString::append(param_4,(QString *)local_2c);
          FUN_414d7bdc((QString *)local_2c);
        }
      }
      else {
        if (cVar1 != '\\') {
          if (cVar1 != '\"') goto LAB_4156c3a4;
          bVar2 = bVar3;
          if (!bVar3) {
            bVar2 = true;
            bVar3 = (bool)(bVar3 ^ 1);
            goto LAB_4156c2f8;
          }
          goto LAB_4156c20e;
        }
        if (param_3 <= param_2) goto LAB_4156c45e;
        iVar12 = param_2 + iVar9;
        param_2 = iVar11 + 2;
        iVar7 = 0;
        uVar14 = (uint)*(byte *)(iVar12 + iVar4);
        do {
          if ((byte)(&DAT_416840dc)[iVar7 * 2] == uVar14) {
            pcVar6 = (char *)(uint)(byte)(&DAT_416840dd)[iVar7 * 2];
            goto LAB_4156c260;
          }
          iVar7 = iVar7 + 1;
        } while (iVar7 != 0xb);
        if (uVar14 == 0x78) {
          if (param_3 <= param_2) goto LAB_4156c45e;
          uVar14 = (uint)*(byte *)(iVar9 + param_2 + iVar4);
          if ((uVar14 - 0x30 < 10) || ((uVar14 & 0xffffffdf) - 0x41 < 6)) {
            pcVar6 = (char *)0x0;
            do {
              uVar14 = (uint)*(byte *)(iVar9 + iVar4 + param_2);
              if (uVar14 < 0x61) {
                if (9 < uVar14 - 0x30) goto LAB_4156c2a2;
              }
              else {
                uVar14 = uVar14 - 0x20 & 0xff;
LAB_4156c2a2:
                if (5 < uVar14 - 0x41) goto LAB_4156c260;
              }
              param_2 = param_2 + 1;
              pcVar5 = strchr("0123456789ABCDEF",uVar14);
              pcVar6 = pcVar5 + (int)pcVar6 * 0x10 + -0x416840b8;
              if (param_3 == param_2) goto LAB_4156c458;
            } while( true );
          }
          goto LAB_4156c2fe;
        }
        pcVar6 = (char *)(uVar14 - 0x30);
        if (((uint)pcVar6 & 0xff) < 8) {
          while( true ) {
            if (param_2 == param_3) goto LAB_4156c458;
            uVar14 = *(byte *)(iVar9 + iVar4 + param_2) - 0x30;
            if (7 < (uVar14 & 0xff)) break;
            pcVar6 = (char *)(uVar14 + (int)pcVar6 * 8);
            param_2 = param_2 + 1;
          }
LAB_4156c260:
          FUN_414e76c0(param_4,pcVar6);
        }
        else {
          if ((uVar14 != 10) && (uVar14 != 0xd)) goto LAB_4156c2f8;
          if (param_3 <= param_2) goto LAB_4156c45e;
          uVar8 = (uint)*(byte *)(iVar9 + param_2 + iVar4);
          if (((uVar8 != 10) && (uVar8 != 0xd)) || (uVar14 == uVar8)) goto LAB_4156c2fe;
          param_2 = iVar11 + 3;
        }
      }
LAB_4156c2f8:
      if (param_3 <= param_2) goto LAB_4156c45e;
LAB_4156c2fe:
      iVar11 = param_2;
      goto LAB_4156c300;
    }
    param_2 = param_2 + 1;
  } while( true );
LAB_4156c458:
  FUN_414e76c0(param_4,pcVar6);
  goto LAB_4156c45e;
}
