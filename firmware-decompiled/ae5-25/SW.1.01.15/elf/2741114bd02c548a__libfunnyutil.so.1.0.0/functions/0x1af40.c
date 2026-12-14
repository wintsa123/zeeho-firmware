// 功能：实现 init：初始化、分配或创建对象并建立所需关联；调用 QFunnyPlayerSessionPrivate::init、QMessageLogger::debug、s、operator_new、playback::SPPlayer::create，使用字符串 "qfunnyplayersession.cpp"，并访问全局量 DAT_00020d18，根据条件分支处理。
// 名称：init
// 地址：0x1af40
// 组件：libfunnyutil.so.1.0.0
// 反编译器：Ghidra 12.2

/* QFunnyPlayerSessionPrivate::init() */

void __thiscall QFunnyPlayerSessionPrivate::init(QFunnyPlayerSessionPrivate *this)

{
  CallBack *pCVar1;
  int *piVar2;
  undefined4 uVar3;
  QFunnyMetaDataSession *this_00;
  uint uVar4;
  int iVar5;
  uint uVar6;
  char local_3c [8];
  char *local_34;
  char *local_30;
  char *local_2c;

  local_34 = "qfunnyplayersession.cpp";
  local_3c[0] = '\x01';
  local_3c[1] = '\0';
  local_3c[2] = '\0';
  local_3c[3] = '\0';
  local_3c[4] = -0x72;
  local_3c[5] = '\0';
  local_3c[6] = '\0';
  local_3c[7] = '\0';
  local_30 = "void QFunnyPlayerSessionPrivate::init()";
  local_2c = "default";
  QMessageLogger::debug(local_3c,"V/FPSession %s(%d) called",&DAT_00020d18);
  this[0x14] = (QFunnyPlayerSessionPrivate)0x0;
  this[0x6d] = (QFunnyPlayerSessionPrivate)0x0;
  *(undefined4 *)(this + 0x18) = 0;
  local_3c[4] = -0x6d;
  local_3c[5] = '\0';
  local_3c[6] = '\0';
  local_3c[7] = '\0';
  local_34 = "qfunnyplayersession.cpp";
  local_3c[0] = '\x01';
  local_3c[1] = '\0';
  local_3c[2] = '\0';
  local_3c[3] = '\0';
  local_30 = "void QFunnyPlayerSessionPrivate::init()";
  local_2c = "default";
  QMessageLogger::debug
            (local_3c,"D/FPSession %s(%d):palyer id %d",&DAT_00020d18,0x93,
             *(undefined4 *)(this + 0x7c));
  uVar4 = (uint)(byte)this[0x6c];
  local_3c[4] = -0x67;
  local_3c[5] = '\0';
  local_3c[6] = '\0';
  local_3c[7] = '\0';
  local_34 = "qfunnyplayersession.cpp";
  local_3c[0] = '\x01';
  local_3c[1] = '\0';
  local_3c[2] = '\0';
  local_3c[3] = '\0';
  local_30 = "void QFunnyPlayerSessionPrivate::init()";
  local_2c = "default";
  QMessageLogger::debug
            (local_3c,"D/FPSession %s(%d):save vol %d is mute %d",&DAT_00020d18,0x99,
             *(undefined4 *)(this + 0x70),uVar4);
  pCVar1 = operator_new(8);
  uVar6 = *(uint *)(this + 100);
  *(undefined ***)pCVar1 = &PTR_durationChanged_00034dac;
  *(QFunnyPlayerSessionPrivate **)(pCVar1 + 4) = this;
  *(CallBack **)(this + 0x24) = pCVar1;
  if ((uVar6 & 8) == 0) {
    piVar2 = (int *)playback::SPPlayer::create("Qspmediaplayer",pCVar1);
    iVar5 = *piVar2;
    *(int **)(this + 0x1c) = piVar2;
    uVar3 = (**(code **)(iVar5 + 0x48))();
    local_3c[4] = -0x5f;
    local_3c[5] = '\0';
    local_3c[6] = '\0';
    local_3c[7] = '\0';
    local_34 = "qfunnyplayersession.cpp";
    local_3c[0] = '\x01';
    local_3c[1] = '\0';
    local_3c[2] = '\0';
    local_3c[3] = '\0';
    local_30 = "void QFunnyPlayerSessionPrivate::init()";
    local_2c = "default";
    *(undefined4 *)(this + 0x70) = uVar3;
    QMessageLogger::debug
              (local_3c,"D/FPSession %s(%d):init volume %d",&DAT_00020d18,0xa1,uVar3,uVar4);
    this[0x6c] = (QFunnyPlayerSessionPrivate)(*(int *)(this + 0x70) < 1);
  }
  uVar3 = playback::SPMetaData::create("SpMetadata","default");
  *(undefined4 *)(this + 0x2c) = 0;
  *(undefined4 *)(this + 0x28) = uVar3;
  this_00 = operator_new(0x10);
  QFunnyMetaDataSession::QFunnyMetaDataSession
            (this_00,*(SPMetaData **)(this + 0x28),*(SPPlayer **)(this + 0x1c),(QObject *)0x0);
  *(QFunnyMetaDataSession **)(this + 0x20) = this_00;
  *(undefined4 *)(this + 0x44) = 0;
  *(undefined4 *)(this + 0x48) = 0;
  *(undefined4 *)(this + 0x4c) = 0;
  setState(this,1);
  uVar3 = playbackRate(this);
  *(undefined4 *)(this + 0x78) = uVar3;
  return;
}
