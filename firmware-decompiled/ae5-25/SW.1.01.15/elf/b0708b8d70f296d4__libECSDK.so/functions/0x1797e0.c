// 功能：Value：读取 String。
// 名称：getString
// 地址：0x1797e0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* Json::Value::getString(char const**, char const**) const */

undefined4 __thiscall Json::Value::getString(Value *this,char **param_1,char **param_2)

{
  size_t sVar1;
  size_t *__s;

  if (this[8] != (Value)0x4) {
    return 0;
  }
  __s = *(size_t **)this;
  if (__s == (size_t *)0x0) {
    return 0;
  }
  if ((int)((uint)(byte)this[9] << 0x1f) < 0) {
    sVar1 = *__s;
    *param_1 = (char *)(__s + 1);
    __s = __s + 1;
  }
  else {
    sVar1 = strlen((char *)__s);
    *param_1 = (char *)__s;
  }
  *param_2 = (char *)((int)__s + sVar1);
  return 1;
}
