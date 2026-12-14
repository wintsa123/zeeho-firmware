// 功能：实现 fwff_is_empty_88xx：检查条件或比较数据并返回判断结果；使用字符串 "[ERR]polling fwff empty fail "，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：fwff_is_empty_88xx
// 地址：0xc6050
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 fwff_is_empty_88xx(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar4 = *(int *)(param_1 + 0x128);
  iVar3 = 0x1389;
  while( true ) {
    iVar1 = (**(code **)(iVar4 + 0xd0))(param_1,0x29c);
    iVar2 = (**(code **)(iVar4 + 0xd0))(param_1,0x2a0);
    if (iVar1 == iVar2) {
      return 0;
    }
    iVar3 = iVar3 + -1;
    if (iVar3 == 0) break;
    (**(code **)(*(int *)(param_1 + 300) + 0x58))(*(undefined4 *)(param_1 + 0x120),0x32);
  }
  (**(code **)(*(int *)(param_1 + 300) + 0x6c))
            (*(undefined4 *)(param_1 + 0x120),0,1,"[ERR]polling fwff empty fail\n");
  return 0x78;
}
