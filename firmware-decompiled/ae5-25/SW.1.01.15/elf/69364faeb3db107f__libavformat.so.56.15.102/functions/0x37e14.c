// 功能：实现 avpriv_dv_get_packet：查询、读取或获取所需数据；调用 memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：avpriv_dv_get_packet
// 地址：0x37e14
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 avpriv_dv_get_packet(int param_1,void *param_2)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x8160);
  if (iVar1 < 1) {
    return 0xffffffff;
  }
  if ((*(int *)(param_1 + 0xc) == 0) || (*(int *)(param_1 + 0x3c) == 0)) {
    if (iVar1 == 1) {
      return 0xffffffff;
    }
    if ((*(int *)(param_1 + 0x10) == 0) || (*(int *)(param_1 + 0x8c) == 0)) {
      if (iVar1 == 2) {
        return 0xffffffff;
      }
      if ((*(int *)(param_1 + 0x14) == 0) || (*(int *)(param_1 + 0xdc) == 0)) {
        if (iVar1 == 3) {
          return 0xffffffff;
        }
        if (*(int *)(param_1 + 0x18) == 0) {
          return 0xffffffff;
        }
        iVar1 = 3;
        if (*(int *)(param_1 + 300) == 0) {
          return 0xffffffff;
        }
      }
      else {
        iVar1 = 2;
      }
    }
    else {
      iVar1 = 1;
    }
  }
  else {
    iVar1 = 0;
  }
  param_1 = iVar1 * 0x50 + param_1;
  memcpy(param_2,(void *)(param_1 + 0x20),0x50);
  *(undefined4 *)(param_1 + 0x3c) = 0;
  return *(undefined4 *)((int)param_2 + 0x1c);
}
