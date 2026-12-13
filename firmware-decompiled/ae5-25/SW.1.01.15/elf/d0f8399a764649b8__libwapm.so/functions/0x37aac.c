// 功能：功能未能确认；可见对 __assert_fail 的调用。
// 名称：FUN_00037aac
// 地址：0x37aac
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

int FUN_00037aac(int param_1,int param_2)

{
  char *__assertion;
  uint __line;

  if (param_1 == 0) {
    __line = 0x99;
    __assertion = "ptr != NULL";
  }
  else {
    if (-1 < param_2) {
      return param_2 * 0x2e0 + param_1;
    }
    __line = 0x9a;
    __assertion = "i >= 0";
  }
                    /* WARNING: Subroutine does not return */
  __assert_fail(__assertion,"./src/system_wrappers/interface/scoped_ptr.h",__line,
                "T& webrtc::scoped_array<T>::operator[](std::ptrdiff_t) const [with T = webrtc::SplitAudioChannel; std::ptrdiff_t = int]"
               );
}
