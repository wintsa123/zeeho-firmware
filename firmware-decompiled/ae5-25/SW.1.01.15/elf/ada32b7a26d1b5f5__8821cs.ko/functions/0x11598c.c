// 功能：实现 mp_start_test：初始化、分配或创建对象并建立所需关联；调用 _rtw_read8、_rtw_write8、mp_join，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：mp_start_test
// 地址：0x11598c
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 mp_start_test(int param_1)

{
  char cVar1;
  uint uVar2;
  int iVar3;

  *(undefined1 *)(param_1 + 0x2af5) = 1;
  iVar3 = *(int *)(param_1 + 0x4558);
  uVar2 = _rtw_read8(param_1,0x550);
  _rtw_write8(param_1,0x550,uVar2 & 0xf7);
  *(undefined1 *)(iVar3 + 0x53f7) = 0;
  cVar1 = *(char *)(*(int *)(param_1 + 0x4558) + 0x33a);
  if (cVar1 == '\x02') {
    *(undefined2 *)(param_1 + 0x31dc) = 0xc;
    *(undefined2 *)(param_1 + 0x31de) = 0xc;
  }
  else if (cVar1 == '\x04') {
    *(undefined2 *)(param_1 + 0x31dc) = 0xc;
    *(undefined2 *)(param_1 + 0x31de) = 0xf;
  }
  else if (cVar1 == '\0') {
    *(undefined2 *)(param_1 + 0x31dc) = 8;
    *(undefined2 *)(param_1 + 0x31de) = 8;
  }
  else {
    *(undefined2 *)(param_1 + 0x31dc) = 8;
    *(undefined2 *)(param_1 + 0x31de) = 0xc;
  }
  *(undefined1 *)(param_1 + 0x3610) = 1;
  *(undefined1 *)(param_1 + 0x368e) = 0;
  *(undefined1 *)(param_1 + 0x368c) = 0;
  *(undefined1 *)(param_1 + 0x368d) = 0;
  *(undefined1 *)(param_1 + 0x368f) = 0;
  *(undefined1 *)(param_1 + 0x3690) = 0;
  *(undefined1 *)(param_1 + 0x3691) = 0;
  *(undefined1 *)(param_1 + 0x37dc) = 1;
  mp_join(param_1,1);
  return 1;
}
