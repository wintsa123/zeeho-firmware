// 功能：GPU 入口队列接口读取下一条入口记录并推进读取游标。
// 名称：gckENTRYQUEUE_Dequeue
// 地址：0xc05715cc
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 gckENTRYQUEUE_Dequeue(int param_1,int *param_2)

{
  undefined4 uVar1;

  if (*(int *)(param_1 + 0x804) == *(int *)(param_1 + 0x800)) {
    uVar1 = 0xffffffeb;
  }
  else {
    uVar1 = 0;
    *param_2 = param_1 + *(int *)(param_1 + 0x804) * 8;
    *(uint *)(param_1 + 0x804) = *(int *)(param_1 + 0x804) + 1U & 0xff;
  }
  return uVar1;
}
