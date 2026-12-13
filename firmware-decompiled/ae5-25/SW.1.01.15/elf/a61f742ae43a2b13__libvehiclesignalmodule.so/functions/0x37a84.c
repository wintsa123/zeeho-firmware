// 功能：功能未能确认；可见对 CompletedPart 的调用。
// 名称：__destroy<Aws::S3::Model::CompletedPart*>
// 地址：0x37a84
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* void
   std::_Destroy_aux<false>::__destroy<Aws::S3::Model::CompletedPart*>(Aws::S3::Model::CompletedPart*,
   Aws::S3::Model::CompletedPart*) */

void std::_Destroy_aux<false>::__destroy<Aws::S3::Model::CompletedPart*>
               (CompletedPart *param_1,CompletedPart *param_2)

{
  for (; param_1 != param_2; param_1 = param_1 + 0x94) {
    Aws::S3::Model::CompletedPart::~CompletedPart(param_1);
  }
  return;
}
