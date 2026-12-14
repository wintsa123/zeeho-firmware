// 功能：实现 _M_sync：执行同步、等待或加解锁操作；调用 std::stringbuf::_M_sync、_M_pbump，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：_M_sync
// 地址：0x41cc6704
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::stringbuf::_M_sync(char*, unsigned int, unsigned int) */

void __thiscall std::stringbuf::_M_sync(stringbuf *this,char *param_1,uint param_2,uint param_3)

{
  uint uVar1;
  char *pcVar2;
  char *pcVar3;

  pcVar3 = *(char **)(this + 0x24);
  uVar1 = *(uint *)(this + 0x20) & 0x10;
  if (pcVar3 == param_1) {
    pcVar2 = param_1 + *(int *)(pcVar3 + -8);
    pcVar3 = param_1 + *(int *)(pcVar3 + -0xc);
  }
  else {
    pcVar2 = param_1 + *(int *)(pcVar3 + -0xc) + param_2;
    param_2 = 0;
    pcVar3 = pcVar2;
  }
  if ((*(uint *)(this + 0x20) & 8) == 0) {
    if (uVar1 != 0) {
      _M_pbump((char *)this,param_1,CONCAT44(param_3,pcVar2));
      *(char **)(this + 4) = pcVar3;
      *(char **)(this + 8) = pcVar3;
      *(char **)(this + 0xc) = pcVar3;
      return;
    }
  }
  else {
    *(char **)(this + 0xc) = pcVar3;
    *(char **)(this + 4) = param_1;
    *(char **)(this + 8) = param_1 + param_2;
    if (uVar1 != 0) {
      _M_pbump((char *)this,param_1,ZEXT48(pcVar2));
      return;
    }
  }
  return;
}
