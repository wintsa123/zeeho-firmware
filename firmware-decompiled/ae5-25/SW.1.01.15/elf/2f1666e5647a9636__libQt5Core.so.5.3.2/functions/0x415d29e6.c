// 功能：实现 value：处理相关业务逻辑；调用 QXmlStreamAttributes::value，操作全局量 LAB_415d2a3e，根据条件分支处理，包含循环遍历。
// 名称：value
// 地址：0x415d29e6
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QXmlStreamAttributes::value(QLatin1String) const */

int * QXmlStreamAttributes::value(int *param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int local_34;
  undefined4 uStack_30;
  undefined4 local_2c;

  iVar3 = 0;
  do {
    iVar2 = *param_2;
    if (*(int *)(iVar2 + 4) <= iVar3) {
      iVar3 = 0;
      *param_1 = 0;
      param_1[1] = 0;
LAB_415d2a3e:
      param_1[2] = iVar3;
      return param_1;
    }
    iVar2 = iVar2 + iVar3 * 0x38 + *(int *)(iVar2 + 0xc);
    local_34 = iVar2 + 0x18;
    uStack_30 = *(undefined4 *)(iVar2 + 0x1c);
    local_2c = *(undefined4 *)(iVar2 + 0x20);
    iVar1 = ::operator==(param_3,param_4,&local_34);
    if (iVar1 != 0) {
      iVar1 = *(int *)(iVar2 + 0x28);
      iVar3 = *(int *)(iVar2 + 0x2c);
      *param_1 = iVar2 + 0x24;
      param_1[1] = iVar1;
      goto LAB_415d2a3e;
    }
    iVar3 = iVar3 + 1;
  } while( true );
}
