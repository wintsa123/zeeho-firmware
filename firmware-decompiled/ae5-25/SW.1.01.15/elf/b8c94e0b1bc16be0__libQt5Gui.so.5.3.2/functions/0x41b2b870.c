// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QTextFormat::hasProperty、QTextFormat::property、QVariant::toString、QVariant::~QVariant、FUN_41b28ef8，使用字符串 "background"，并访问全局量 LAB_41b2b8f0，根据条件分支处理。
// 名称：FUN_41b2b870
// 地址：0x41b2b870
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b2b870(int param_1,int param_2)

{
  int iVar1;
  char *pcVar2;
  QPixmap *this;
  QPixmap aQStack_40 [4];
  int local_3c;
  int local_38;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined2 local_2c;

  iVar1 = QTextFormat::hasProperty(param_2);
  if (iVar1 != 0) {
    QTextFormat::property((QTextFormat *)&local_38,param_2);
    QVariant::toString();
    QVariant::~QVariant((QVariant *)&local_38);
    FUN_41b28ef8(param_1,"background",(QTextFormat *)&local_3c);
    FUN_41ad6ade((QTextFormat *)&local_3c);
    return;
  }
  QTextFormat::brushProperty((QTextFormat *)&local_3c,param_2);
  if (*(int *)(local_3c + 4) == 1) {
    local_38 = *(int *)(local_3c + 8);
    local_34 = *(undefined4 *)(local_3c + 0xc);
    uStack_30 = *(undefined4 *)(local_3c + 0x10);
    local_2c = (undefined2)*(undefined4 *)(local_3c + 0x14);
    this = aQStack_40;
    FUN_41b29078(this,&local_38);
    pcVar2 = "bgcolor";
LAB_41b2b8f0:
    FUN_41b28ef8(param_1,pcVar2,this);
  }
  else {
    if (*(int *)(local_3c + 4) != 0x18) goto LAB_41b2b8fc;
    this = (QPixmap *)&local_38;
    iVar1 = qHasPixmapTexture((QBrush *)&local_3c);
    if (iVar1 == 0) {
      QBrush::textureImage();
      QImage::cacheKey((QImage *)this);
      QImage::~QImage((QImage *)this);
    }
    else {
      QBrush::texture();
      QPixmap::cacheKey(this);
      QPixmap::~QPixmap(this);
    }
    FUN_41b2b688(this,param_1,*(undefined4 *)(param_1 + 0xc));
    if (*(int *)(local_38 + 4) != 0) {
      pcVar2 = "background";
      goto LAB_41b2b8f0;
    }
  }
  FUN_41ad6ade(this);
LAB_41b2b8fc:
  QBrush::~QBrush((QBrush *)&local_3c);
  return;
}
