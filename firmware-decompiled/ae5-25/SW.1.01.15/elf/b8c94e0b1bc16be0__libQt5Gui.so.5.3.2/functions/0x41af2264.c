// 功能：析构 QImageData 对象。
// 名称：~QImageData
// 地址：0x41af2264
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QImageData::~QImageData() */

QImageData * __thiscall QImageData::~QImageData(QImageData *this)

{
  if (*(code **)(this + 0x44) != (code *)0x0) {
    (**(code **)(this + 0x44))(*(undefined4 *)(this + 0x48));
  }
  if ((int)((uint)(byte)this[0x40] << 0x1c) < 0) {
    QImagePixmapCleanupHooks::executeImageHooks
              (CONCAT44(*(uint *)(this + 0x28) | *(int *)(this + 0x2c) >> 0x1f,*(int *)(this + 0x2c)
                       ));
  }
  if (*(int **)(this + 0x50) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x50) + 4))();
  }
  if ((*(void **)(this + 0x1c) != (void *)0x0) && ((int)((uint)(byte)this[0x40] << 0x1f) < 0)) {
    free(*(void **)(this + 0x1c));
  }
  *(undefined4 *)(this + 0x1c) = 0;
  FUN_41af5778(this + 0x4c);
  FUN_41af537c(this + 0x18);
  return this;
}
