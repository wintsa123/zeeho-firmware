// 功能：按 this+0xed0 的校验和算法编号（1–4），把 PartState 偏移 +0x4c 的校验和字符串写入 CompletedPart 对应字段并置位其 has 标志。
// 名称：SetChecksumForAlgorithm
// 地址：0x345d6
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* Aws::Transfer::TransferManager::SetChecksumForAlgorithm(std::shared_ptr<Aws::Transfer::PartState>,
   Aws::S3::Model::CompletedPart&) */

void __thiscall
Aws::Transfer::TransferManager::SetChecksumForAlgorithm
          (TransferManager *this,int *param_2,int param_3)

{
  string *this_00;
  int iVar1;
  string asStack_28 [24];

  iVar1 = *(int *)(this + 0xed0);
  if (iVar1 == 1) {
    std::__cxx11::string::string(asStack_28,(string *)(*param_2 + 0x4c));
    *(undefined1 *)(param_3 + 0x34) = 1;
    std::__cxx11::string::operator=((string *)(param_3 + 0x1c),asStack_28);
  }
  else {
    if (iVar1 == 2) {
      std::__cxx11::string::string(asStack_28,(string *)(*param_2 + 0x4c));
      this_00 = (string *)(param_3 + 0x38);
      *(undefined1 *)(param_3 + 0x50) = 1;
    }
    else if (iVar1 == 3) {
      std::__cxx11::string::string(asStack_28,(string *)(*param_2 + 0x4c));
      this_00 = (string *)(param_3 + 0x54);
      *(undefined1 *)(param_3 + 0x6c) = 1;
    }
    else {
      if (iVar1 != 4) {
        return;
      }
      std::__cxx11::string::string(asStack_28,(string *)(*param_2 + 0x4c));
      this_00 = (string *)(param_3 + 0x70);
      *(undefined1 *)(param_3 + 0x88) = 1;
    }
    std::__cxx11::string::operator=(this_00,asStack_28);
  }
  std::__cxx11::string::_M_dispose();
  return;
}
