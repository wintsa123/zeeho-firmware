// 功能：读取 report_descriptor。
// 名称：read_report_descriptor
// 地址：0xc060593c
// 组件：Linux
// 反编译器：Ghidra 12.2

size_t read_report_descriptor
                 (undefined4 param_1,int param_2,undefined4 param_3,void *param_4,uint param_5,
                 int param_6,size_t param_7)

{
  uint uVar1;
  bool bVar2;

  uVar1 = *(uint *)(param_2 + -0xc84);
  if (param_6 < (int)(uint)(param_5 < uVar1)) {
    param_6 = param_6 + (uint)CARRY4(param_5,param_7);
    bVar2 = uVar1 < param_5 + param_7;
    if ((int)(-(uint)bVar2 - param_6) < 0 != (SBORROW4(0,param_6) != SBORROW4(-param_6,(uint)bVar2))
       ) {
      param_7 = uVar1 - param_5;
    }
    mmiocpy(param_4,(void *)(*(int *)(param_2 + -0xc88) + param_5),param_7);
  }
  else {
    param_7 = 0;
  }
  return param_7;
}
