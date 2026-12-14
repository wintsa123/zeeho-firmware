// 功能：实现 _M_narrow_init：初始化、分配或创建对象并建立所需关联；调用 memcpy、memcmp，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：_M_narrow_init
// 地址：0x41cb841c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::ctype<char>::_M_narrow_init() const */

void __thiscall std::ctype<char>::_M_narrow_init(ctype<char> *this)

{
  int iVar1;
  char *pcVar2;
  char cVar3;
  ctype<char> *__dest;
  char local_121;
  char local_120 [256];
  undefined1 auStack_20 [4];

  cVar3 = '\0';
  pcVar2 = &local_121;
  do {
    pcVar2 = pcVar2 + 1;
    *pcVar2 = cVar3;
    cVar3 = cVar3 + '\x01';
  } while (pcVar2 != local_120 + 0xff);
  __dest = this + 0x11d;
  if (*(code **)(*(int *)this + 0x24) == do_narrow) {
    memcpy(__dest,local_120,0x100);
  }
  else {
    (**(code **)(*(int *)this + 0x24))(this,local_120,auStack_20,0,__dest);
  }
  this[0x21d] = (ctype<char>)0x1;
  iVar1 = memcmp(local_120,__dest,0x100);
  if (iVar1 == 0) {
    if (*(code **)(*(int *)this + 0x24) != do_narrow) {
      (**(code **)(*(int *)this + 0x24))(this,local_120,local_120 + 1,1,&local_121);
      local_120[0] = local_121;
    }
    if (local_120[0] != '\x01') {
      return;
    }
  }
  this[0x21d] = (ctype<char>)0x2;
  return;
}
