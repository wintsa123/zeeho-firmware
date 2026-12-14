// 功能：实现 validate：检查条件或比较数据并返回判断结果；调用 AlibabaCloud::OSS::SelectObjectRequest::validate、GetObjectRequest::validate、std::__cxx11::string::~string，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：validate
// 地址：0x2092b8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::SelectObjectRequest::validate() const */

int __thiscall AlibabaCloud::OSS::SelectObjectRequest::validate(SelectObjectRequest *this)

{
  bool bVar1;
  string asStack_44 [24];
  string asStack_2c [24];
  int local_14;

  local_14 = GetObjectRequest::validate((GetObjectRequest *)this);
  if (local_14 == 0) {
    if (*(int *)(this + 0x144) == 0) {
      if ((*(int *)(this + 0x170) == 0) || (*(int *)(this + 0x174) == 0)) {
        local_14 = 0x18ac6;
      }
      else {
        local_14 = (**(code **)**(undefined4 **)(this + 0x170))(*(undefined4 *)(this + 0x170));
        if (local_14 == 0) {
          local_14 = (**(code **)(**(int **)(this + 0x174) + 8))(*(undefined4 *)(this + 0x174));
          if (local_14 == 0) {
            (**(code **)(**(int **)(this + 0x170) + 8))(asStack_44,*(undefined4 *)(this + 0x170));
            (**(code **)(**(int **)(this + 0x174) + 0x10))(asStack_2c,*(undefined4 *)(this + 0x174))
            ;
            bVar1 = std::operator!=(asStack_44,asStack_2c);
            std::__cxx11::string::~string(asStack_2c);
            std::__cxx11::string::~string(asStack_44);
            if (bVar1) {
              local_14 = 0x18ac7;
            }
            else {
              local_14 = 0;
            }
          }
        }
      }
    }
    else {
      local_14 = 0x18ac4;
    }
  }
  return local_14;
}
