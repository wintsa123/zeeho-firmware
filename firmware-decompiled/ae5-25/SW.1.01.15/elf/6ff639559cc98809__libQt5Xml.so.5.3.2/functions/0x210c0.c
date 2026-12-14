// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QTextStream::codec、FUN_00021d28、FUN_00021b1a、FUN_00021b64、QString::replace，使用字符串 "&amp;"，并访问全局量 LAB_00021100，根据条件分支处理。
// 名称：FUN_000210c0
// 地址：0x210c0
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

int ***** FUN_000210c0(int *****param_1,int *param_2,undefined4 param_3,int param_4,char param_5,
                      char param_6)

{
  short sVar1;
  undefined4 uVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  int ***pppiVar6;
  uint uVar7;
  undefined1 local_4c [4];
  int local_48;
  undefined1 auStack_44 [4];
  int ****appppiStack_40 [2];
  int *****local_38;
  undefined1 *local_34;
  int *****local_30;
  undefined1 *local_2c;

  uVar2 = QTextStream::codec();
  *param_1 = (int ****)*param_2;
  FUN_00021d28();
  pppiVar6 = (*param_1)[1];
  iVar5 = 0;
LAB_00021100:
  do {
    while( true ) {
      if ((int)pppiVar6 <= iVar5) {
        return param_1;
      }
      uVar7 = (uint)*(ushort *)((int)*param_1 + (int)(*param_1)[3] + iVar5 * 2);
      if (uVar7 != 0x3c) break;
      FUN_00021b1a(&local_30,&DAT_0002b39b);
      FUN_00021b64(&local_38,local_30,local_2c);
      QString::replace((int)param_1,iVar5,(QString *)0x1);
LAB_0002113a:
      FUN_00021dbe(&local_38);
      pppiVar6 = (int ***)((int)pppiVar6 + 3);
      iVar5 = iVar5 + 4;
    }
    if ((param_4 == 0) || (uVar7 != 0x22)) {
      if (uVar7 == 0x26) {
        pcVar4 = "&amp;";
LAB_00021184:
        pppiVar6 = pppiVar6 + 1;
        FUN_00021b1a(&local_30,pcVar4);
        FUN_00021b64(&local_38,local_30,local_2c);
        QString::replace((int)param_1,iVar5,(QString *)0x1);
        FUN_00021dbe(&local_38);
        iVar5 = iVar5 + 5;
        goto LAB_00021100;
      }
      if (uVar7 == 0x3e) {
        if (1 < iVar5) {
          local_2c = (undefined1 *)(iVar5 + -1);
          local_30 = param_1;
          sVar1 = FUN_00021b7e(&local_30);
          if (sVar1 == 0x5d) {
            local_34 = (undefined1 *)(iVar5 + -2);
            local_38 = param_1;
            sVar1 = FUN_00021b7e(&local_38);
            if (sVar1 == 0x5d) {
              FUN_00021b1a(&local_30,&DAT_0002b3ad);
              FUN_00021b64(&local_38,local_30,local_2c);
              QString::replace((int)param_1,iVar5,(QString *)0x1);
              goto LAB_0002113a;
            }
          }
        }
        if (param_5 == '\0') goto LAB_000211ba;
LAB_0002122a:
        if (uVar7 - 9 < 2) goto LAB_00021234;
LAB_000211c2:
        iVar3 = QTextCodec::canEncode(uVar2,uVar7);
        if (iVar3 != 0) {
          iVar5 = iVar5 + 1;
          goto LAB_00021100;
        }
      }
      else {
        if (param_5 == '\0') {
LAB_000211ba:
          if ((param_6 != '\0') && (uVar7 == 0xd)) {
            pcVar4 = "&#xd;";
            goto LAB_00021184;
          }
          goto LAB_000211c2;
        }
        if (uVar7 != 0xd) goto LAB_0002122a;
      }
LAB_00021234:
      FUN_00021b1a(appppiStack_40,&DAT_0002b3b2);
      QString::number((int)auStack_44,uVar7);
      local_4c[0] = 0x3b;
      local_30 = (int *****)&local_38;
      local_2c = local_4c;
      local_38 = appppiStack_40;
      local_34 = auStack_44;
      FUN_000224c0(&local_48,&local_30);
      FUN_00021dbe(auStack_44);
      QString::replace((int)param_1,iVar5,(QString *)0x1);
      iVar5 = iVar5 + *(int *)(local_48 + 4);
      pppiVar6 = (int ***)((int)pppiVar6 + *(int *)(local_48 + 4) + -1);
      FUN_00021dbe(&local_48);
      goto LAB_00021100;
    }
    pppiVar6 = (int ***)((int)pppiVar6 + 5);
    FUN_00021b1a(&local_30,"&quot;");
    FUN_00021b64(&local_38,local_30,local_2c);
    QString::replace((int)param_1,iVar5,(QString *)0x1);
    FUN_00021dbe(&local_38);
    iVar5 = iVar5 + 6;
  } while( true );
}
