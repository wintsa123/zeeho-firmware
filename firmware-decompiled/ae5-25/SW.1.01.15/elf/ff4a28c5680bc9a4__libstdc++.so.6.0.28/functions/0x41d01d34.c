// 功能：实现 _M_sync：执行同步、等待或加解锁操作；调用 std::__cxx11::stringbuf::_M_sync、_M_pbump，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：_M_sync
// 地址：0x41d01d34
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::stringbuf::_M_sync(char*, unsigned int, unsigned int) */

void __thiscall
std::__cxx11::stringbuf::_M_sync(stringbuf *this,char *param_1,uint param_2,uint param_3)

{
  int iVar1;
  char *pcVar2;
  uint uVar3;
  char *pcVar4;
  stringbuf *psVar5;

  psVar5 = *(stringbuf **)(this + 0x24);
  pcVar4 = param_1 + *(int *)(this + 0x28);
  if (psVar5 == this + 0x2c) {
    iVar1 = 0xf;
  }
  else {
    iVar1 = *(int *)(this + 0x2c);
  }
  if ((stringbuf *)param_1 != psVar5) {
    pcVar4 = pcVar4 + param_2;
  }
  uVar3 = *(uint *)(this + 0x20) & 0x10;
  if ((stringbuf *)param_1 != psVar5) {
    param_2 = 0;
    pcVar2 = pcVar4;
  }
  else {
    pcVar2 = param_1 + iVar1;
  }
  if ((*(uint *)(this + 0x20) & 8) == 0) {
    if (uVar3 != 0) {
      _M_pbump((char *)this,param_1,CONCAT44(param_3,pcVar2));
      *(char **)(this + 4) = pcVar4;
      *(char **)(this + 8) = pcVar4;
      *(char **)(this + 0xc) = pcVar4;
      return;
    }
  }
  else {
    *(char **)(this + 0xc) = pcVar4;
    *(char **)(this + 4) = param_1;
    *(char **)(this + 8) = param_1 + param_2;
    if (uVar3 != 0) {
      _M_pbump((char *)this,param_1,ZEXT48(pcVar2));
      return;
    }
  }
  return;
}
