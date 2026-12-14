// 功能：实现 namePush：设置、写入或发送数据；调用 xmlErrMemory，操作全局量 LAB_00034384，根据条件分支处理，读写参数对象字段。
// 名称：namePush
// 地址：0x34344
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int namePush(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  if (param_1 == 0) {
LAB_00034384:
    iVar1 = -1;
  }
  else {
    iVar1 = *(int *)(param_1 + 0xc0);
    if (iVar1 <= *(int *)(param_1 + 0xbc)) {
      *(int *)(param_1 + 0xc0) = iVar1 << 1;
      iVar1 = (*xmlRealloc)(*(undefined4 *)(param_1 + 0xc4),iVar1 << 3,0x230,xmlRealloc,param_4);
      if (iVar1 == 0) {
        *(int *)(param_1 + 0xc0) = *(int *)(param_1 + 0xc0) / 2;
        xmlErrMemory(param_1,0);
        goto LAB_00034384;
      }
      *(int *)(param_1 + 0xc4) = iVar1;
    }
    iVar1 = *(int *)(param_1 + 0xbc);
    *(undefined4 *)(*(int *)(param_1 + 0xc4) + iVar1 * 4) = param_2;
    *(undefined4 *)(param_1 + 0xb8) = param_2;
    *(int *)(param_1 + 0xbc) = iVar1 + 1;
  }
  return iVar1;
}
