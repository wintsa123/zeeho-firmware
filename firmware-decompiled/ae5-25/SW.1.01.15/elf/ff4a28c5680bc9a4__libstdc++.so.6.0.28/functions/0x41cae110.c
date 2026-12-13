// 功能：构造 ostrstream 对象。
// 名称：ostrstream
// 地址：0x41cae110
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::ostrstream::ostrstream(char*, int, std::_Ios_Openmode) */

ostrstream * __thiscall
std::ostrstream::ostrstream(ostrstream *this,int *param_1,char *param_2,int param_4,int param_5)

{
  int iVar1;
  size_t sVar2;
  int iVar3;
  char *pcVar4;

  iVar3 = param_1[2];
  iVar1 = *(int *)(param_1[1] + -0xc);
  *(int *)this = param_1[1];
  *(int *)(this + iVar1) = iVar3;
  ios::init((ios *)(this + iVar1),(streambuf *)0x0);
  iVar1 = param_1[3];
  iVar3 = *(int *)(*param_1 + -0xc);
  *(int *)this = *param_1;
  *(int *)(this + iVar3) = iVar1;
  pcVar4 = param_2;
  if (param_5 << 0x1f < 0) {
    sVar2 = strlen(param_2);
    pcVar4 = param_2 + sVar2;
  }
  strstreambuf::strstreambuf((strstreambuf *)(this + 4),param_2,param_4,pcVar4);
  ios::init((ios *)(this + *(int *)(*(int *)this + -0xc)),(streambuf *)(this + 4));
  return this;
}
