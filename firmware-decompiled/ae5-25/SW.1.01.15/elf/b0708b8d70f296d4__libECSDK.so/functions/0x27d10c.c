// 功能：实现 _M_sync：执行同步、等待或加解锁操作；调用 std::__cxx11::stringbuf::_M_sync、_M_pbump，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：_M_sync
// 地址：0x27d10c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::stringbuf::_M_sync(char*, unsigned int, unsigned int) */

void __thiscall
std::__cxx11::stringbuf::_M_sync(stringbuf *this,char *param_1,uint param_2,uint param_3)

{
  uint uVar1;
  char *pcVar2;
  stringbuf *psVar3;
  int iVar4;
  char *pcVar5;

  psVar3 = *(stringbuf **)(this + 0x24);
  pcVar2 = param_1 + *(int *)(this + 0x28);
  if (psVar3 == this + 0x2c) {
    iVar4 = 0xf;
  }
  else {
    iVar4 = *(int *)(this + 0x2c);
  }
  if ((stringbuf *)param_1 != psVar3) {
    pcVar2 = pcVar2 + param_2;
  }
  uVar1 = *(uint *)(this + 0x20) & 0x10;
  if ((stringbuf *)param_1 != psVar3) {
    param_2 = 0;
    pcVar5 = pcVar2;
  }
  else {
    pcVar5 = param_1 + iVar4;
  }
  if ((*(uint *)(this + 0x20) & 8) == 0) {
    if (uVar1 != 0) {
      _M_pbump((char *)this,param_1,CONCAT44(param_3,pcVar5));
      *(char **)(this + 4) = pcVar2;
      *(char **)(this + 8) = pcVar2;
      *(char **)(this + 0xc) = pcVar2;
      return;
    }
  }
  else {
    *(char **)(this + 0xc) = pcVar2;
    *(char **)(this + 4) = param_1;
    *(char **)(this + 8) = param_1 + param_2;
    if (uVar1 != 0) {
      _M_pbump((char *)this,param_1,CONCAT44(param_3,pcVar5));
      return;
    }
  }
  return;
}
