// 功能：TcTouchConfig::init：按数据长度分配缓冲区并清零，设置配置/设备路径为 "/media/flash/nvm/touch_conf" 与 "/dev/touch_conf"，并设置两个 QFile 的文件名。
// 名称：init
// 地址：0x802d8
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* TcTouchConfig::init(int) */

void TcTouchConfig::init(int param_1)

{
  void *pvVar1;
  uint in_r1;
  undefined4 uVar2;
  uint local_14 [2];

  *(uint *)(param_1 + 0x18) = in_r1;
  local_14[0] = in_r1;
  if (*(int *)(param_1 + 0x1c) == 0) {
    pvVar1 = operator_new__(in_r1);
    *(void **)(param_1 + 0x1c) = pvVar1;
  }
  memset(*(void **)(param_1 + 0x1c),0,*(size_t *)(param_1 + 0x18));
  QString::QString((QString *)local_14,"/media/flash/nvm/touch_conf");
  uVar2 = *(undefined4 *)param_1;
  *(uint *)param_1 = local_14[0];
  local_14[0] = uVar2;
  QString::~QString((QString *)local_14);
  QString::QString((QString *)local_14,"/dev/touch_conf");
  uVar2 = *(undefined4 *)(param_1 + 4);
  *(uint *)(param_1 + 4) = local_14[0];
  local_14[0] = uVar2;
  QString::~QString((QString *)local_14);
  QFile::setFileName((QString *)(param_1 + 8));
  QFile::setFileName((QString *)(param_1 + 0x10));
  return;
}
