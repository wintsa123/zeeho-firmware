// 功能：析构 PlayerService 对象。
// 名称：~PlayerService
// 地址：0x137a4
// 组件：libplaybackservice.so
// 反编译器：Ghidra 12.2

/* PlayerService::~PlayerService() */

PlayerService * __thiscall PlayerService::~PlayerService(PlayerService *this)

{
  *(undefined ***)this = &PTR__PlayerService_00026c68;
  TransCaller::stall();
  if (*(int **)(this + 4) != (int *)0x0) {
    (**(code **)(**(int **)(this + 4) + 4))();
  }
  return this;
}
