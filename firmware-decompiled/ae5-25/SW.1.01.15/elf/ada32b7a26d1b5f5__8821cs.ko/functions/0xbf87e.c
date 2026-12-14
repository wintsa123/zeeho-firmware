// 功能：实现 ltecoex_reg_read_88xx：查询、读取或获取所需数据；调用 ready，使用字符串 "[ERR]lte ready(R) "，根据条件分支处理，包含循环遍历。
// 名称：ltecoex_reg_read_88xx
// 地址：0xbf87e
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 ltecoex_reg_read_88xx(int param_1,uint param_2,undefined4 *param_3)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;

  iVar4 = *(int *)(param_1 + 0x128);
  iVar3 = 0x2711;
  while( true ) {
    uVar1 = (**(code **)(iVar4 + 200))(param_1,0x1703);
    if ((uVar1 & 0x20) != 0) {
      (**(code **)(iVar4 + 0xdc))(param_1,0x1700,param_2 | 0x800f0000);
      uVar2 = (**(code **)(iVar4 + 0xd8))(param_1,0x1708);
      *param_3 = uVar2;
      return 0;
    }
    iVar3 = iVar3 + -1;
    if (iVar3 == 0) break;
    (**(code **)(*(int *)(param_1 + 300) + 0x58))(*(undefined4 *)(param_1 + 0x120),0x32);
  }
  (**(code **)(*(int *)(param_1 + 300) + 0x6c))
            (*(undefined4 *)(param_1 + 0x120),0,1,"[ERR]lte ready(R)\n");
  return 0x66;
}
