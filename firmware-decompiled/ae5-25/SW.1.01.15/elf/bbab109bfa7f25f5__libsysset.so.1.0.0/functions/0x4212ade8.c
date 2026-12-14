// 功能：静态初始化 DataDefaultPrivate 的默认配置容器：gDefSetting 指向 QHashData::shared_null 作为空 QHash<QString,QVariant>，gDisableSettings 指向 QListData::shared_null 作为空 QStringList，并注册其析构函数。
// 名称：_INIT_3
// 地址：0x4212ade8
// 组件：libsysset.so.1.0.0
// 反编译器：Ghidra 12.2

void _INIT_3(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  DataDefaultPrivate::gDefSetting = &QHashData::shared_null;
  __aeabi_atexit(&DataDefaultPrivate::gDefSetting,QHash<QString,QVariant>::~QHash,&DAT_42148a6c,
                 QHash<QString,QVariant>::~QHash,param_1,QHash<QString,QVariant>::~QHash,param_3);
  DataDefaultPrivate::gDisableSettings = &QListData::shared_null;
  __aeabi_atexit(&DataDefaultPrivate::gDisableSettings,QStringList::~QStringList,&DAT_42148a6c);
  return;
}
