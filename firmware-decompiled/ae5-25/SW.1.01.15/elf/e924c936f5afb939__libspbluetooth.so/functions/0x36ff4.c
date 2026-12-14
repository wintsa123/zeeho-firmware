// 功能：实现 ReleaseInstance：清理、释放相关资源或注销对象；调用 spbt::SPBlueTooth::ReleaseInstance、AutoCheckApiTime::AutoCheckApiTime、__dynamic_cast、__android_log_print、AutoCheckApiTime::~AutoCheckApiTime，使用字符串 "ReleaseInstance"，并访问全局量 LAB_0003704c，根据条件分支处理。
// 名称：ReleaseInstance
// 地址：0x36ff4
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* spbt::SPBlueTooth::ReleaseInstance(spbt::SPBlueTooth*) */

void spbt::SPBlueTooth::ReleaseInstance(SPBlueTooth *param_1)

{
  int *piVar1;
  AutoCheckApiTime aAStack_44 [52];

  AutoCheckApiTime::AutoCheckApiTime(aAStack_44,"ReleaseInstance",0x9a,0,20000000);
  if (param_1 != (SPBlueTooth *)0x0) {
    piVar1 = (int *)__dynamic_cast(param_1,&typeinfo,&SPBlueToothImpl::typeinfo,0);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))();
      goto LAB_0003704c;
    }
  }
  __android_log_print(6,"SPBlueTooth","[%s:%d] FATAL!! Input instance\'s type is incorrect!!\n",
                      "ReleaseInstance",0x9f);
LAB_0003704c:
  AutoCheckApiTime::~AutoCheckApiTime(aAStack_44);
  return;
}
