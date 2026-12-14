// 功能：实现 inflateReset2：清理、释放相关资源或注销对象；调用 inflateReset，操作全局量 LAB_00014a52，根据条件分支处理，读写参数对象字段。
// 名称：inflateReset2
// 地址：0x14a1e
// 组件：libz.so.1.2.8
// 反编译器：Ghidra 12.2

undefined4 inflateReset2(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  int extraout_r1;
  undefined4 extraout_r2;
  int iVar3;
  int iVar4;

  if ((param_1 != 0) && (iVar3 = *(int *)(param_1 + 0x1c), iVar3 != 0)) {
    if ((int)param_2 < 0) {
      param_2 = -param_2;
      iVar4 = 0;
    }
    else {
      iVar4 = (int)param_2 >> 4;
      if ((int)param_2 < 0x30) {
        param_2 = param_2 & 0xf;
      }
      iVar4 = iVar4 + 1;
      if (param_2 == 0) goto LAB_00014a52;
    }
    if (param_2 - 8 < 8) {
LAB_00014a52:
      iVar2 = *(int *)(iVar3 + 0x34);
      if ((iVar2 != 0) && (*(uint *)(iVar3 + 0x24) != param_2)) {
        (**(code **)(param_1 + 0x24))(*(undefined4 *)(param_1 + 0x28));
        *(undefined4 *)(iVar3 + 0x34) = 0;
        iVar2 = extraout_r1;
        param_3 = extraout_r2;
      }
      *(int *)(iVar3 + 8) = iVar4;
      *(uint *)(iVar3 + 0x24) = param_2;
      uVar1 = inflateReset(param_1,iVar2,param_3,param_4);
      return uVar1;
    }
  }
  return 0xfffffffe;
}
