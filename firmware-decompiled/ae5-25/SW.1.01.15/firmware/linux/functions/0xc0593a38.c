// 功能：写 mem_limit：用 memparse 解析容量字符串并换算成页数保存到 zram。
// 名称：mem_limit_store
// 地址：0xc0593a38
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 mem_limit_store(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  longlong lVar3;
  int iStack_1c;

  iVar1 = *(int *)(param_1 + 0x1a8);
  lVar3 = memparse(param_3,&iStack_1c);
  if (iStack_1c == param_3) {
    param_4 = 0xffffffea;
  }
  else {
    iVar2 = iVar1 + 0xc;
    down_write(iVar2);
    *(uint *)(iVar1 + 0x18) =
         (uint)(lVar3 + 0xfff) >> 0xc | (int)((ulonglong)(lVar3 + 0xfff) >> 0x20) * 0x100000;
    up_write(iVar2);
  }
  return param_4;
}
