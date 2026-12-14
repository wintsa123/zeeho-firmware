// 功能：实现 compare：检查条件或比较数据并返回判断结果；调用 std::string::compare、__throw_out_of_range_fmt、__pos、size、memcmp，使用字符串 "%s: __pos (which is %zu) > this->size() (whic…"，根据条件分支处理，读写参数对象字段。
// 名称：compare
// 地址：0x288040
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::string::compare(unsigned int, unsigned int, char const*, unsigned int) const */

int __thiscall
std::string::compare(string *this,uint param_1,uint param_2,char *param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;

  uVar2 = *(uint *)(*(int *)this + -0xc);
  if (uVar2 < param_1) {
                    /* WARNING: Subroutine does not return */
    __throw_out_of_range_fmt
              ("%s: __pos (which is %zu) > this->size() (which is %zu)","basic_string::compare",
               param_1,uVar2);
  }
  uVar3 = uVar2 - param_1;
  if (param_2 <= uVar2 - param_1) {
    uVar3 = param_2;
  }
  uVar2 = uVar3;
  if (param_4 <= uVar3) {
    uVar2 = param_4;
  }
  if (uVar2 == 0) {
    iVar1 = uVar3 - param_4;
  }
  else {
    iVar1 = memcmp((void *)(param_1 + *(int *)this),param_3,uVar2);
    if (iVar1 == 0) {
      iVar1 = uVar3 - param_4;
    }
  }
  return iVar1;
}
