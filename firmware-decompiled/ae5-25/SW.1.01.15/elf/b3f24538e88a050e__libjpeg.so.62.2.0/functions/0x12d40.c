// 功能：实现 jpeg_write_marker：设置、写入或发送数据；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：jpeg_write_marker
// 地址：0x12d40
// 组件：libjpeg.so.62.2.0
// 反编译器：Ghidra 12.2

void jpeg_write_marker(int *param_1,undefined4 param_2,undefined1 *param_3,int param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined1 *puVar4;
  undefined1 *puVar3;
  code *pcVar5;
  int iVar6;

  iVar1 = param_1[5];
  iVar6 = param_4;
  if ((param_1[0x38] != 0) || (2 < iVar1 - 0x65U)) {
    puVar2 = (undefined4 *)*param_1;
    puVar2[5] = 0x14;
    puVar2[6] = iVar1;
    (*(code *)*puVar2)(param_1);
  }
  (**(code **)(param_1[0x57] + 0x14))
            (param_1,param_2,param_4,*(code **)(param_1[0x57] + 0x14),iVar6);
  pcVar5 = *(code **)(param_1[0x57] + 0x18);
  if (param_4 != 0) {
    puVar4 = param_3;
    do {
      puVar3 = puVar4 + 1;
      (*pcVar5)(param_1,*puVar4);
      puVar4 = puVar3;
    } while (puVar3 != param_3 + param_4);
  }
  return;
}
