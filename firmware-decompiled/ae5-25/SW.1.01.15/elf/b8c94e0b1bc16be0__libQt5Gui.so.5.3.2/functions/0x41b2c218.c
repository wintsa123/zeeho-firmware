// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_41ae827e、FUN_41ae346c、FUN_41ad6ade、QTextDocument::docHandle、FUN_41b2c6f0，使用字符串 "<!DOCTYPE HTML PUBLIC "-//W3C//DTD HTML 4.0//…"，并访问全局量 LAB_41b2c4a4，根据条件分支处理。
// 名称：FUN_41b2c218
// 地址：0x41b2c218
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41b2c218(undefined4 *param_1,QString *param_2,int *param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  QTextFormat *pQVar5;
  int iVar6;
  float fVar7;
  int local_58;
  QTextFormat aQStack_54 [8];
  QTextFrameFormat aQStack_4c [8];
  QTextFormat *local_44;
  int *piStack_40;
  QTextFormat **local_3c;
  QTextFrameFormat *pQStack_38;

  FUN_41ae827e((QTextFormat *)&local_3c,
               "<!DOCTYPE HTML PUBLIC \"-//W3C//DTD HTML 4.0//EN\" \"http://www.w3.org/TR/REC-html40/strict.dtd\">\n<html><head><meta name=\"qrichtext\" content=\"1\" />"
              );
  FUN_41ae346c(&local_44,pQStack_38,local_3c);
  pQVar5 = *(QTextFormat **)param_2;
  *(QTextFormat **)param_2 = local_44;
  local_44 = pQVar5;
  FUN_41ad6ade(&local_44);
  QTextDocument::docHandle(*(QTextDocument **)(param_2 + 0xc));
  uVar1 = FUN_41b2c6f0();
  FUN_41b2c666(param_2,uVar1);
  param_2[0x10] = (QString)(param_4 == 1);
  if (*(int *)(*param_3 + 4) != 0) {
    FUN_41ae346c(aQStack_4c,"<meta http-equiv=\"Content-Type\" content=\"text/html; charset=%1\" />"
                 ,0xffffffff);
    iVar6 = *param_3;
    iVar2 = iVar6 + *(int *)(iVar6 + 0xc);
    if (iVar2 == 0) {
      iVar4 = 0;
    }
    else {
      for (iVar4 = 0; (*(int *)(iVar6 + 4) != iVar4 && (*(char *)(iVar2 + iVar4) != '\0'));
          iVar4 = iVar4 + 1) {
      }
    }
    FUN_41ae346c(&local_44,iVar2,iVar4);
    QString::arg((QTextFormat *)&local_3c,aQStack_4c,&local_44,0,0x20);
    QString::append(param_2);
    FUN_41ad6ade((QTextFormat *)&local_3c);
    FUN_41ad6ade(&local_44);
    FUN_41ad6ade(aQStack_4c);
  }
  QTextDocument::metaInformation(&local_58,*(undefined4 *)(param_2 + 0xc),0);
  if (*(int *)(local_58 + 4) != 0) {
    FUN_41ae346c(aQStack_54,"<title>",0xffffffff);
    local_44 = aQStack_54;
    piStack_40 = &local_58;
    FUN_41ae346c(aQStack_4c,"</title>",0xffffffff);
    local_3c = &local_44;
    pQStack_38 = aQStack_4c;
    FUN_41b2c73e(param_2,(QTextFormat *)&local_3c);
    FUN_41ad6ade(aQStack_4c);
    FUN_41ad6ade(aQStack_54);
  }
  pQVar5 = (QTextFormat *)(param_2 + 4);
  FUN_41ae827e((QTextFormat *)&local_3c,"<style type=\"text/css\">\n");
  FUN_41b2c654(param_2,local_3c,pQStack_38);
  FUN_41ae827e((QTextFormat *)&local_3c,"p, li { white-space: pre-wrap; }\n");
  FUN_41b2c654(param_2,local_3c,pQStack_38);
  FUN_41ae827e((QTextFormat *)&local_3c,"</style>");
  FUN_41b2c654(param_2,local_3c,pQStack_38);
  FUN_41ae827e((QTextFormat *)&local_3c,"</head><body");
  FUN_41b2c654(param_2,local_3c,pQStack_38);
  if (param_4 != 0) {
    QTextCharFormat::QTextCharFormat((QTextCharFormat *)&local_3c);
    QTextFormat::operator=(pQVar5,(QTextFormat *)&local_3c);
    goto LAB_41b2c4a4;
  }
  FUN_41ae827e((QTextFormat *)&local_3c," style=\"");
  FUN_41b2c654(param_2,local_3c,pQStack_38);
  QTextFormat::stringProperty((int)&local_3c);
  FUN_41b28fe8(param_2,(QTextFormat *)&local_3c);
  FUN_41ad6ade((QTextFormat *)&local_3c);
  iVar2 = QTextFormat::hasProperty((int)pQVar5);
  if (iVar2 == 0) {
    iVar2 = QTextFormat::hasProperty((int)pQVar5);
    if (iVar2 != 0) {
      FUN_41ae827e((QTextFormat *)&local_3c," font-size:");
      FUN_41b2c654(param_2,local_3c,pQStack_38);
      iVar2 = QTextFormat::intProperty(pQVar5,0x2009);
      QString::number((int)&local_3c,iVar2);
      QString::append(param_2);
      FUN_41ad6ade((QTextFormat *)&local_3c);
      pcVar3 = "px;";
      goto LAB_41b2c3f6;
    }
  }
  else {
    FUN_41ae827e((QTextFormat *)&local_3c," font-size:");
    FUN_41b2c654(param_2,local_3c,pQStack_38);
    fVar7 = (float)QTextFormat::doubleProperty(pQVar5,0x2001);
    QString::number((double)fVar7,(char)(QTextFormat *)&local_3c,0x67);
    QString::append(param_2);
    FUN_41ad6ade((QTextFormat *)&local_3c);
    pcVar3 = "pt;";
LAB_41b2c3f6:
    FUN_41ae827e((QTextFormat *)&local_3c,pcVar3);
    FUN_41b2c654(param_2,local_3c,pQStack_38);
  }
  FUN_41ae827e((QTextFormat *)&local_3c," font-weight:");
  FUN_41b2c654(param_2,local_3c,pQStack_38);
  iVar2 = FUN_41b2c6a2(pQVar5);
  QString::number((int)&local_3c,iVar2 << 3);
  QString::append(param_2);
  FUN_41ad6ade((QTextFormat *)&local_3c);
  FUN_41b172be(param_2,0x3b);
  FUN_41ae827e((QTextFormat *)&local_3c," font-style:");
  FUN_41b2c654(param_2,local_3c,pQStack_38);
  iVar2 = QTextFormat::boolProperty(pQVar5,0x2004);
  if (iVar2 == 0) {
    pcVar3 = "normal";
  }
  else {
    pcVar3 = "italic";
  }
  FUN_41ae827e(&local_44,pcVar3);
  FUN_41b2c654(param_2,local_44,piStack_40);
  FUN_41b172be(param_2,0x3b);
  FUN_41b172be(param_2,0x22);
  uVar1 = QTextDocument::rootFrame(*(QTextDocument **)(param_2 + 0xc));
  FUN_41b2c6bc((QTextFormat *)&local_3c,uVar1);
  FUN_41b2b870(param_2,(QTextFormat *)&local_3c);
LAB_41b2c4a4:
  QTextFormat::~QTextFormat((QTextFormat *)&local_3c);
  FUN_41b172be(param_2,0x3e);
  uVar1 = QTextDocument::rootFrame(*(QTextDocument **)(param_2 + 0xc));
  FUN_41b2c6bc(aQStack_54,uVar1);
  QTextFormat::clearProperty((int)aQStack_54);
  QTextFrameFormat::QTextFrameFormat(aQStack_4c);
  fVar7 = (float)QTextDocument::documentMargin(*(QTextDocument **)(param_2 + 0xc));
  QTextFrameFormat::setMargin(aQStack_4c,fVar7);
  iVar2 = QTextFormat::operator==(aQStack_54,(QTextFormat *)aQStack_4c);
  if (iVar2 == 0) {
    uVar1 = QTextDocument::rootFrame(*(QTextDocument **)(param_2 + 0xc));
    FUN_41b2b974(param_2,uVar1);
  }
  else {
    QTextDocument::rootFrame(*(QTextDocument **)(param_2 + 0xc));
    QTextFrame::begin();
    FUN_41b2ba94(param_2,(QTextFormat *)&local_3c);
  }
  FUN_41ae827e((QTextFormat *)&local_3c,"</body></html>");
  FUN_41b2c654(param_2,local_3c,pQStack_38);
  *param_1 = *(undefined4 *)param_2;
  FUN_41ad6a76();
  QTextFormat::~QTextFormat((QTextFormat *)aQStack_4c);
  QTextFormat::~QTextFormat(aQStack_54);
  FUN_41ad6ade(&local_58);
  return param_1;
}
