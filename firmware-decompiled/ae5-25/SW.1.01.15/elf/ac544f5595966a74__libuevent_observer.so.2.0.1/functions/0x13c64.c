// 功能：实现 paramValue：中止执行流程或报告断言失败；调用 service_utils::Uevent::paramValue、__assert_fail，使用字符串 "index < mParamSize"，根据条件分支处理，返回处理结果。
// 名称：paramValue
// 地址：0x13c64
// 组件：libuevent_observer.so.2.0.1
// 反编译器：Ghidra 12.2

/* service_utils::Uevent::paramValue(int) */

undefined4 __thiscall service_utils::Uevent::paramValue(Uevent *this,int param_1)

{
  if (*(int *)(this + 0x114) <= param_1) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("index < mParamSize","src/Uevent.cpp",0x3f,
                  "const char* service_utils::Uevent::paramValue(int)");
  }
  return *(undefined4 *)(this + param_1 * 4 + 0x94);
}
