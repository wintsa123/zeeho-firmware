// 功能：Json::Path::resolve(Value const&) const：沿路径参数逐级下钻，数组参数检查 isArray 与 isValidIndex 后取下标元素，对象参数检查 isObject 后按键取值；任一步类型不符或值不存在时返回 nullSingleton。
// 名称：resolve
// 地址：0x75e7c
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* Json::Path::resolve(Json::Value const&) const */

Value * __thiscall Json::Path::resolve(Path *this,Value *param_1)

{
  int iVar1;
  Value *pVVar2;
  int iVar3;
  int iVar4;

  iVar4 = *(int *)(this + 4);
  if (*(int *)this != iVar4) {
    iVar3 = *(int *)this + 0x7c;
    do {
      while( true ) {
        HintPreloadData(iVar3);
        if (*(int *)(iVar3 + -0x60) != 1) break;
        iVar1 = Value::isArray(param_1);
        if ((iVar1 == 0) ||
           (iVar1 = Value::isValidIndex(param_1,*(uint *)(iVar3 + -100)), iVar1 == 0))
        goto code_r0x0003d4fc;
        param_1 = (Value *)Value::operator[](param_1,*(uint *)(iVar3 + -100));
        iVar1 = iVar3 + -0x5c;
        iVar3 = iVar3 + 0x20;
        if (iVar4 == iVar1) {
          return param_1;
        }
      }
      if (*(int *)(iVar3 + -0x60) == 2) {
        iVar1 = Value::isObject(param_1);
        if (iVar1 == 0) {
code_r0x0003d4fc:
          pVVar2 = (Value *)Value::nullSingleton();
          return pVVar2;
        }
        param_1 = (Value *)Value::operator[](param_1,(string *)(iVar3 + -0x7c));
        pVVar2 = (Value *)Value::nullSingleton();
        if (param_1 == pVVar2) goto code_r0x0003d4fc;
      }
      iVar1 = iVar3 + -0x5c;
      iVar3 = iVar3 + 0x20;
    } while (iVar4 != iVar1);
  }
  return param_1;
}
