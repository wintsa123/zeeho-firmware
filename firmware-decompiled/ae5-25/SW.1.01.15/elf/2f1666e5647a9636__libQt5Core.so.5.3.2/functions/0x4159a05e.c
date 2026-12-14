// 功能：实现 appName：处理相关业务逻辑；调用 QCoreApplicationPrivate::appName、strrchr、FUN_414dac1c、FUN_414d7bdc，根据条件分支处理，返回处理结果。
// 名称：appName
// 地址：0x4159a05e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCoreApplicationPrivate::appName() const */

void QCoreApplicationPrivate::appName(void)

{
  int *in_r0;
  char *pcVar1;
  int in_r1;
  int iVar2;
  char *__s;
  int local_14;

  *in_r0 = (int)QArrayData::shared_null;
  __s = (char *)**(undefined4 **)(in_r1 + 0x48);
  if (__s != (char *)0x0) {
    local_14 = in_r1;
    pcVar1 = strrchr(__s,0x2f);
    if (pcVar1 != (char *)0x0) {
      __s = pcVar1 + 1;
    }
    FUN_414dac1c(&local_14,__s,0xffffffff);
    iVar2 = *in_r0;
    *in_r0 = local_14;
    local_14 = iVar2;
    FUN_414d7bdc(&local_14);
  }
  return;
}
