// 功能：实现 mp_start_test：初始化、分配或创建对象并建立所需关联；调用 _rtw_read8、_rtw_write8、mp_join，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：mp_start_test
// 地址：0x118e8c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 mp_start_test(int param_1)

{
  char cVar1;
  uint uVar2;
  int iVar3;

  *(undefined1 *)(param_1 + 0x2a9d) = 1;
  iVar3 = *(int *)(param_1 + 0x44f0);
  uVar2 = _rtw_read8(param_1,0x550);
  _rtw_write8(param_1,0x550,uVar2 & 0xf7);
  *(undefined1 *)(iVar3 + 0x71d7) = 0;
  cVar1 = *(char *)(*(int *)(param_1 + 0x44f0) + 0x60);
  if (cVar1 == '\x02') {
    *(undefined2 *)(param_1 + 0x3174) = 0xc;
    *(undefined2 *)(param_1 + 0x3176) = 0xc;
  }
  else if (cVar1 == '\x04') {
    *(undefined2 *)(param_1 + 0x3174) = 0xc;
    *(undefined2 *)(param_1 + 0x3176) = 0xf;
  }
  else if (cVar1 == '\0') {
    *(undefined2 *)(param_1 + 0x3174) = 8;
    *(undefined2 *)(param_1 + 0x3176) = 8;
  }
  else {
    *(undefined2 *)(param_1 + 0x3174) = 8;
    *(undefined2 *)(param_1 + 0x3176) = 0xc;
  }
  *(undefined1 *)(param_1 + 0x35a8) = 1;
  *(undefined1 *)(param_1 + 0x3626) = 0;
  *(undefined1 *)(param_1 + 0x3624) = 0;
  *(undefined1 *)(param_1 + 0x3625) = 0;
  *(undefined1 *)(param_1 + 0x3627) = 0;
  *(undefined1 *)(param_1 + 0x3628) = 0;
  *(undefined1 *)(param_1 + 0x3629) = 0;
  *(undefined1 *)(param_1 + 0x3774) = 1;
  mp_join(param_1,1);
  return 1;
}
