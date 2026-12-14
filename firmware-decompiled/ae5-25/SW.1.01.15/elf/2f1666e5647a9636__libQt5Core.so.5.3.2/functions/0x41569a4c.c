// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_4156a112、FUN_4156aa40、QString::QString、FUN_414d7bdc、FUN_4156a14a，操作全局量 LAB_41569b54，根据条件分支处理，包含循环遍历。
// 名称：FUN_41569a4c
// 地址：0x41569a4c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41569a4c(int param_1,int *param_2)

{
  undefined1 *puVar1;
  int iVar2;
  short *psVar3;
  short *psVar4;
  short *psVar5;
  short *psVar6;
  short *psVar7;
  int iVar8;
  undefined1 *local_40;
  undefined1 *local_3c;
  undefined2 local_38;
  undefined2 local_36;
  undefined2 local_34;
  undefined2 local_32;
  undefined1 *local_30 [3];

  local_32 = 0;
  local_34 = 0x23;
  local_38 = *(undefined2 *)(param_1 + 10);
  iVar8 = param_1 + 4;
  local_36 = *(undefined2 *)(param_1 + 8);
  local_30[0] = *(undefined1 **)(param_1 + 4);
  *(undefined1 **)(param_1 + 4) = QListData::shared_null;
  FUN_4156a112((QString *)local_30);
  iVar2 = *param_2;
  psVar7 = (short *)(iVar2 + *(int *)(iVar2 + 0xc));
  psVar3 = psVar7 + *(int *)(iVar2 + 4);
  do {
    if (psVar7 == psVar3) {
      return;
    }
    psVar6 = (short *)0x0;
    psVar4 = psVar7;
    do {
      psVar5 = psVar4 + 1;
      if ((psVar6 == (short *)0x0) && (*(short *)(param_1 + 8) == *psVar4)) {
        psVar6 = psVar4;
      }
    } while ((*(short *)(param_1 + 10) != *psVar4) && (psVar4 = psVar5, psVar3 != psVar5));
    if (psVar6 == (short *)0x0) {
      psVar6 = psVar4;
    }
    local_40 = QArrayData::shared_null;
    iVar2 = FUN_4156aa40(&local_40,psVar7,psVar6,0x2000000,&local_38);
    if (iVar2 == 0) {
      QString::QString((QString *)&local_3c,(QChar *)psVar7,(int)psVar6 - (int)psVar7 >> 1);
      puVar1 = local_40;
      local_40 = local_3c;
      local_3c = puVar1;
      FUN_414d7bdc((QString *)&local_3c);
    }
    if (psVar6 == psVar4) {
      local_3c = QArrayData::shared_null;
      FUN_4156a14a((QString *)local_30,&local_40,(QString *)&local_3c);
      FUN_4156a2e4(iVar8,(QString *)local_30);
LAB_41569b54:
      FUN_41569f72((QString *)local_30);
    }
    else {
      psVar7 = psVar6 + 1;
      if (psVar7 == psVar4) {
        QString::QString((QString *)&local_3c,0);
        FUN_4156a14a((QString *)local_30,&local_40,(QString *)&local_3c);
        FUN_4156a2e4(iVar8,(QString *)local_30);
        goto LAB_41569b54;
      }
      local_3c = QArrayData::shared_null;
      iVar2 = FUN_4156aa40((QString *)&local_3c,psVar7,psVar4,0x2000000,&local_38);
      if (iVar2 == 0) {
        QString::QString((QString *)local_30,(QChar *)psVar7,((int)psVar4 - (int)psVar6 >> 1) + -1);
        puVar1 = local_30[0];
        local_30[0] = local_3c;
        local_3c = puVar1;
        FUN_414d7bdc((QString *)local_30);
      }
      FUN_4156a14a((QString *)local_30,&local_40,(QString *)&local_3c);
      FUN_4156a2e4(iVar8,(QString *)local_30);
      FUN_41569f72((QString *)local_30);
    }
    FUN_414d7bdc(&local_3c);
    if (psVar3 != psVar4) {
      psVar4 = psVar4 + 1;
    }
    FUN_414d7bdc(&local_40);
    psVar7 = psVar4;
  } while( true );
}
