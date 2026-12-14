// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_4155d9ac、FUN_4155fb94、FUN_4155fbaa、FUN_4155d2a8、QLocale::decimalPoint，使用字符串 "nan"，并访问全局量 LAB_4155e7b0，根据条件分支处理。
// 名称：FUN_4155e634
// 地址：0x4155e634
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined1 FUN_4155e634(int param_1,double *param_2)

{
  short sVar1;
  undefined2 uVar2;
  short sVar3;
  int iVar4;
  size_t sVar5;
  ushort uVar6;
  int iVar7;
  QLocale *this;
  uint uVar8;
  bool bVar9;
  undefined4 uVar10;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  double dVar11;
  undefined4 extraout_s1_02;
  char *local_c8;
  bool local_b1;
  ushort local_b0 [2];
  undefined4 local_ac;
  char acStack_a8 [132];

  iVar7 = 0;
  FUN_4155d9ac(param_1,0,0,0,1);
  FUN_4155fb94(param_1);
  uVar8 = 0;
  local_b0[0] = 0;
  local_c8 = acStack_a8;
  while (iVar4 = FUN_4155fbaa(param_1,local_b0), iVar4 != 0) {
    if (local_b0[0] == 0x54) {
LAB_4155e7b0:
      iVar4 = 9;
    }
    else if (local_b0[0] < 0x55) {
      if (local_b0[0] != 0x46) {
        if (local_b0[0] < 0x47) {
          if (local_b0[0] < 0x3a) {
            if (0x2f < local_b0[0]) {
              iVar4 = 2;
              goto LAB_4155e6e0;
            }
          }
          else if (local_b0[0] == 0x41) goto LAB_4155e782;
        }
        else {
          if (local_b0[0] == 0x49) goto LAB_4155e820;
          if (local_b0[0] == 0x4e) goto LAB_4155e78e;
        }
        goto LAB_4155e698;
      }
LAB_4155e7a2:
      iVar4 = 7;
    }
    else if (local_b0[0] == 0x69) {
LAB_4155e820:
      iVar4 = 5;
    }
    else if (local_b0[0] < 0x6a) {
      if (local_b0[0] == 0x61) {
LAB_4155e782:
        iVar4 = 8;
      }
      else {
        if (local_b0[0] == 0x66) goto LAB_4155e7a2;
LAB_4155e698:
        sVar1 = FUN_4155d2a8();
        this = (QLocale *)(param_1 + 0x98);
        uVar2 = QLocale::decimalPoint(this);
        sVar3 = FUN_4155d2a8(uVar2);
        if (sVar3 == sVar1) {
          iVar4 = 3;
        }
        else {
          uVar2 = QLocale::exponential(this);
          sVar3 = FUN_4155d2a8(uVar2);
          if (sVar1 == sVar3) {
            iVar4 = 4;
          }
          else {
            uVar2 = QLocale::negativeSign(this);
            sVar3 = FUN_4155d2a8(uVar2);
            if (sVar3 != sVar1) {
              uVar2 = QLocale::positiveSign(this);
              sVar3 = FUN_4155d2a8(uVar2);
              if (sVar3 != sVar1) {
                FUN_4155fa50((QLocale *)&local_ac);
                iVar4 = QLocale::operator!=(this,(QLocale *)&local_ac);
                bVar9 = false;
                if (iVar4 != 0) {
                  uVar2 = QLocale::groupSeparator(this);
                  sVar3 = FUN_4155d2a8(uVar2);
                  bVar9 = sVar3 == sVar1;
                }
                QLocale::~QLocale((QLocale *)&local_ac);
                if (bVar9) {
                  iVar4 = 2;
                }
                else {
                  iVar4 = 0;
                }
                goto LAB_4155e6e0;
              }
            }
            iVar4 = 1;
          }
        }
      }
    }
    else {
      if (local_b0[0] != 0x6e) {
        if (local_b0[0] == 0x74) goto LAB_4155e7b0;
        goto LAB_4155e698;
      }
LAB_4155e78e:
      iVar4 = 6;
    }
LAB_4155e6e0:
    uVar8 = (uint)(byte)(&DAT_4167e8ce)[iVar4 + uVar8 * 10];
    if (((uVar8 == 0) || (uVar8 == 0xd)) || (iVar7 == 0x7c)) {
      FUN_4155fabc(param_1,local_b0[0]);
      if (iVar7 == 0x7c) goto LAB_4155e70e;
      break;
    }
    iVar7 = iVar7 + 1;
    uVar6 = local_b0[0];
    if (0xff < local_b0[0]) {
      uVar6 = 0;
    }
    *local_c8 = (char)uVar6;
    local_c8 = local_c8 + 1;
  }
  if (iVar7 == 0) {
    return 0;
  }
  goto LAB_4155e72e;
  while (iVar4 = FUN_414f54c0(local_b0[0]), iVar4 != 0) {
LAB_4155e70e:
    iVar4 = FUN_4155fbaa(param_1,local_b0);
    if (iVar4 == 0) goto LAB_4155e72e;
  }
  FUN_4155fabc(param_1,local_b0[0]);
LAB_4155e72e:
  if (param_2 != (double *)0x0) {
    acStack_a8[iVar7] = '\0';
    iVar7 = qstricmp(acStack_a8,"nan");
    if (((iVar7 == 0) || (iVar7 = qstricmp(acStack_a8,"+nan"), iVar7 == 0)) ||
       (iVar7 = qstricmp(acStack_a8,"-nan"), iVar7 == 0)) {
      uVar10 = qSNaN();
      dVar11 = (double)CONCAT44(extraout_s1_00,uVar10);
    }
    else {
      iVar7 = qstricmp(acStack_a8,"+inf");
      if ((iVar7 == 0) || (iVar7 = qstricmp(acStack_a8,"inf"), iVar7 == 0)) {
        uVar10 = qInf();
        dVar11 = (double)CONCAT44(extraout_s1,uVar10);
      }
      else {
        iVar7 = qstricmp(acStack_a8,"-inf");
        if (iVar7 != 0) {
          sVar5 = strlen(acStack_a8);
          local_ac = QString::fromLatin1_helper(acStack_a8,sVar5);
          uVar10 = QLocale::toDouble((QLocale *)(param_1 + 0x98),(QString *)&local_ac,&local_b1);
          *param_2 = (double)CONCAT44(extraout_s1_02,uVar10);
          FUN_414d7bdc((QString *)&local_ac);
          return local_b1;
        }
        uVar10 = qInf();
        dVar11 = -(double)CONCAT44(extraout_s1_01,uVar10);
      }
    }
    *param_2 = dVar11;
  }
  return 1;
}
