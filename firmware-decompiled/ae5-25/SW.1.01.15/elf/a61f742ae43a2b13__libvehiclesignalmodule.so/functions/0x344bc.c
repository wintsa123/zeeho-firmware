// 功能：判断 param_2 路径是否位于 param_1 父目录之内：规范化路径分隔符、截去父目录末尾 '/'，按 '/' 解析 "." 与 ".." 段并阻止越出父目录。
// 名称：IsWithinParentDirectory
// 地址：0x344bc
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* Aws::Transfer::TransferManager::IsWithinParentDirectory(std::__cxx11::string,
   std::__cxx11::string) */

undefined4 Aws::Transfer::TransferManager::IsWithinParentDirectory(string *param_1,string *param_2)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  char local_34 [4];
  string asStack_30 [28];

  local_34[0] = '/';
  local_34[1] = '\0';
  Aws::Utils::StringUtils::Replace(param_1,local_34,"/");
  Aws::Utils::StringUtils::Replace(param_2,local_34,"/");
  if ((*(int *)(param_1 + 4) != 0) &&
     (*(char *)(*(int *)param_1 + *(int *)(param_1 + 4) + -1) == '/')) {
    std::__cxx11::string::resize((uint)param_1);
  }
  iVar2 = std::__cxx11::string::rfind(param_2,(uint)param_1);
  if (iVar2 == 0) {
    std::__cxx11::string::substr((uint)asStack_30,(uint)param_2);
    std::__cxx11::string::operator=(param_2,asStack_30);
    std::__cxx11::string::_M_dispose();
    uVar3 = *(uint *)(param_2 + 4);
    iVar2 = 0;
    for (uVar7 = 0; uVar7 < uVar3; uVar7 = uVar7 + 1) {
      iVar5 = *(int *)param_2;
      uVar6 = uVar7;
      if (*(char *)(iVar5 + uVar7) == '/') {
        do {
          uVar7 = uVar6;
          uVar6 = uVar7 + 1;
          if (uVar3 <= uVar6) break;
        } while (*(char *)(iVar5 + uVar6) == '/');
        if ((uVar7 + 2 < uVar3) && (*(char *)(iVar5 + uVar6) == '.')) {
          cVar1 = *(char *)(iVar5 + uVar7 + 2);
          if (cVar1 == '/') goto LAB_0003456a;
          if ((cVar1 == '.') &&
             ((uVar6 = uVar7 + 3, uVar3 == uVar6 ||
              ((uVar6 < uVar3 && (*(char *)(iVar5 + uVar6) == '/')))))) {
            if (iVar2 == 0) goto LAB_00034572;
            iVar2 = iVar2 + -1;
          }
        }
        iVar2 = iVar2 + 1;
      }
LAB_0003456a:
    }
    uVar4 = 1;
  }
  else {
LAB_00034572:
    uVar4 = 0;
  }
  return uVar4;
}
